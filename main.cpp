#include <iostream>
using namespace std;

/*Creating game board*/
let board = [
    ['','',''],
    ['','',''],
    ['','',''],
];

/*Defining the players*/

let player1 = 'X';
let player2 = 'O';

/*initial set up dimensions*/
function setup()
{
    createCanvas(400, 400);
}

/*initial draw function using the nested loop*/
function draw()
{
    background(220);
    let w = width / 3;
    let h = height / 3;

    for (let i = 0, i < 3; i++)
    {
        for (let j = 0; j < 3; j++)
            let x = w * i;
        let y = h * j;
        let spot = board[i][j];
        textSize(32);
        text(spot, x, y);
    }
}
}