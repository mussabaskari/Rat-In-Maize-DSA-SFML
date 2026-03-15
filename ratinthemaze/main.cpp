#include <SFML/Graphics.hpp>
#include <string>
#include <iostream>

using namespace sf;
using namespace std;

const int ROWS = 4;
const int COLS = 4;
const int CELL = 120;

// 0 = path (blue), 1 = wall (pink), 2 = cheese
// Updated to match your "Example 1" image
int maze[ROWS][COLS] = {
    {0, 0, 1, 1},
    {0, 0, 0, 0},
    {1, 0, 0, 0},
    {1, 0, 1, 2}
};

int mouseRow = 0;
int mouseCol = 0;

int main() {
    RenderWindow window(VideoMode(480, 480), "Rat in a Maze");

    // Load Textures
    Texture ratTex, cheeseTex;
    if (!ratTex.loadFromFile("rat.png") || !cheeseTex.loadFromFile("cheese.png")) {
        // Handle error if images are missing
        cout << "Error loading images!" << endl;
    }

    RectangleShape cell(Vector2f(CELL - 1, CELL - 1)); // -1 for a thin grid line effect

    // Sprites instead of RectangleShapes
    Sprite mouse(ratTex);
    Sprite cheese(cheeseTex);

    // Scale sprites to fit inside the 120x120 cells
    mouse.setScale(0.2f, 0.2f); // Adjust scale based on your image size
    cheese.setScale(0.2f, 0.2f);

    Font font;
    if (!font.loadFromFile("C:/Windows/Fonts/arial.ttf")) {
        cout << "Error loading font!" << endl;
    }

    Text message;
    message.setFont(font);
    message.setCharacterSize(35);
    message.setOutlineThickness(2);
    message.setOutlineColor(Color::White);
    message.setFillColor(Color::Red);

    bool gameOver = false;

    while (window.isOpen()) {
        Event event;
        while (window.pollEvent(event)) {
            if (event.type == Event::Closed)
                window.close();

            if (!gameOver && event.type == Event::KeyPressed) {
                int newRow = mouseRow;
                int newCol = mouseCol;

                if (event.key.code == Keyboard::Up) newRow--;
                if (event.key.code == Keyboard::Down) newRow++;
                if (event.key.code == Keyboard::Left) newCol--;
                if (event.key.code == Keyboard::Right) newCol++;

                // Boundary check
                if (newRow >= 0 && newRow < ROWS && newCol >= 0 && newCol < COLS) {
                    // Wall check
                    if (maze[newRow][newCol] == 1) {
                        gameOver = true;
                        message.setString("GAME OVER!\nYOU LOST");
                        message.setPosition(80, 180);
                    }
                    else {
                        mouseRow = newRow;
                        mouseCol = newCol;

                        // Win check
                        if (maze[mouseRow][mouseCol] == 2) {
                            gameOver = true;
                            message.setFillColor(Color::Green);
                            message.setString("CONGRATULATIONS!\n     YOU WIN!");
                            message.setPosition(50, 180);
                        }
                    }
                }
            }
        }

        window.clear(Color(45, 45, 45)); // Dark background for grid lines

        // 1. Draw Maze Background
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                cell.setPosition(j * CELL, i * CELL);
                if (maze[i][j] == 1)
                    cell.setFillColor(Color(244, 184, 195)); // Pink
                else
                    cell.setFillColor(Color(176, 224, 219)); // Light Teal/Blue

                window.draw(cell);

                // 2. Draw Cheese
                if (maze[i][j] == 2) {
                    cheese.setPosition(j * CELL + 10, i * CELL + 10);
                    window.draw(cheese);
                }
            }
        }

        // 3. Draw Mouse
        mouse.setPosition(mouseCol * CELL + 10, mouseRow * CELL + 10);
        window.draw(mouse);

        // 4. Draw Message Overlay
        if (gameOver) {
            window.draw(message);
        }

        window.display();
    }

    return 0;
}