let walker;

function setup(){
  createCanvas(640,240);
  walker = new Walker();
  background(200);
}
function draw(){
  walker.step();
  walker.show();
}
class Walker{

  constructor(){
    this.x = width / 2;
    this.y = height / 2;
  }
  show(){
    stroke(0);
    point(this.x,this.y);
  }
  step(){
    let ystep = floor(random(3)) - 1;
    let xstep = floor(random(3)) - 1;

    this.x += xstep;
    this.y += ystep;
  }
}