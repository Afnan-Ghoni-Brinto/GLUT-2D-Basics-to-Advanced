#include <GL/glut.h>
#include <cmath>

void drawSky()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_POLYGON);
 glColor3f(0.529f, 0.808f, 0.922f);
 glVertex2f(0,45);
 glVertex2f(100,45);
 glVertex2f(100,80);
 glVertex2f(0,80);
 glEnd();
}

void drawBuilding()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_POLYGON);//roof1
 glColor3f(0.74f, 0.53f, 0.45f);
 glVertex2f(59,54);
 glVertex2f(71,54);
 glVertex2f(71,55);
 glVertex2f(59,55);
 glEnd();

 glBegin(GL_POLYGON);//roof2
 glColor3f(0.74f, 0.53f, 0.45f);
 glVertex2f(70,49);
 glVertex2f(70,50);
 glVertex2f(76,50);
 glVertex2f(76,49);
 glEnd();

 glBegin(GL_POLYGON);//structure1
 glColor3f(0.898f, 0.851f, 0.831f);
 glVertex2f(60,45);
 glVertex2f(60,54);
 glVertex2f(70,54);
 glVertex2f(70,45);
 glEnd();

 glBegin(GL_POLYGON);//structure2
 glColor3f(0.898f, 0.851f, 0.831f);
 glVertex2f(70,45);
 glVertex2f(70,49);
 glVertex2f(75,49);
 glVertex2f(75,45);
 glEnd();

 glBegin(GL_LINES);//border
 glColor3f(0.0f, 0.0f, 0.0f);
 glVertex2d(65,45);
 glVertex2d(65,54);

 glVertex2d(70,45);
 glVertex2d(70,54);

 glVertex2d(60,45);
 glVertex2d(60,54);

 glVertex2d(75,45);
 glVertex2d(75,49);

 glVertex2d(60,50);
 glVertex2d(65,50);
 glEnd();

 glBegin(GL_QUADS);//window1
 glColor3f(0.090f, 0.275f, 0.365f);
 glVertex2f(61,51);
 glVertex2f(61,53);
 glVertex2f(63,53);
 glVertex2f(63,51);
 glEnd();

 glBegin(GL_QUADS);//window2
 glColor3f(0.090f, 0.275f, 0.365f);
 glVertex2f(61,47);
 glVertex2f(61,49);
 glVertex2f(63,49);
 glVertex2f(63,47);
 glEnd();

 glBegin(GL_QUADS);//window3
 glColor3f(0.090f, 0.275f, 0.365f);
 glVertex2f(66,51);
 glVertex2f(66,53);
 glVertex2f(69,53);
 glVertex2f(69,51);
 glEnd();

 glBegin(GL_QUADS);//window4
 glColor3f(0.090f, 0.275f, 0.365f);
 glVertex2f(66,47);
 glVertex2f(66,49);
 glVertex2f(69,49);
 glVertex2f(69,47);
 glEnd();

 glBegin(GL_QUADS);//window5
 glColor3f(0.090f, 0.275f, 0.365f);
 glVertex2f(71,46);
 glVertex2f(71,48);
 glVertex2f(74,48);
 glVertex2f(74,46);
 glEnd();
}

void drawRoof()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//top
 glColor3f(0.643f, 0.729f, 0.808f);
 glVertex2d(0,42);
 glVertex2d(0,45);
 glVertex2d(100,45);
 glVertex2d(100,42);
 glEnd();

 glBegin(GL_LINE_LOOP);//top border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(0,42);
 glVertex2d(0,45);
 glVertex2d(100,45);
 glVertex2d(100,42);
 glVertex2d(0,42);
 glEnd();

 glBegin(GL_LINES);//border
 glVertex2d(3,42);//1
 glVertex2d(3,45);

 glVertex2d(5,42);//2
 glVertex2d(5,45);

 glVertex2d(8,42);//3
 glVertex2d(8,45);

 glVertex2d(10,42);//4
 glVertex2d(10,45);

 glVertex2d(13,42);//5
 glVertex2d(13,45);

 glVertex2d(15,42);//6
 glVertex2d(15,45);

 glVertex2d(18,42);//7
 glVertex2d(18,45);

 glVertex2d(20,42);//8
 glVertex2d(20,45);

 glVertex2d(23,42);//9
 glVertex2d(23,45);

 glVertex2d(25,42);//10
 glVertex2d(25,45);

 glVertex2d(28,42);//11
 glVertex2d(28,45);

 glVertex2d(30,42);//12
 glVertex2d(30,45);

 glVertex2d(33,42);//13
 glVertex2d(33,45);

 glVertex2d(35,42);//14
 glVertex2d(35,45);

 glVertex2d(38,42);//15
 glVertex2d(38,45);

 glVertex2d(40,42);//16
 glVertex2d(40,45);

 glVertex2d(43,42);//17
 glVertex2d(43,45);

 glVertex2d(45,42);//18
 glVertex2d(45,45);

 glVertex2d(48,42);//19
 glVertex2d(48,45);

 glVertex2d(50,42);//20
 glVertex2d(50,45);

 glVertex2d(52,42);//20.5
 glVertex2d(52,45);

 glVertex2d(53,42);//21
 glVertex2d(53,45);

 glVertex2d(55,42);//22
 glVertex2d(55,45);

 glVertex2d(58,42);//23
 glVertex2d(58,45);

 glVertex2d(60,42);//24
 glVertex2d(60,45);

 glVertex2d(63,42);//25
 glVertex2d(63,45);

 glVertex2d(65,42);//26
 glVertex2d(65,45);

 glVertex2d(68,42);//27
 glVertex2d(68,45);

 glVertex2d(70,42);//28
 glVertex2d(70,45);

 glVertex2d(73,42);//29
 glVertex2d(73,45);

 glVertex2d(75,42);//30
 glVertex2d(75,45);

 glVertex2d(78,42);//31
 glVertex2d(78,45);

 glVertex2d(80,42);//32
 glVertex2d(80,45);

 glVertex2d(83,42);//33
 glVertex2d(83,45);

 glVertex2d(85,42);//34
 glVertex2d(85,45);

 glVertex2d(88,42);//35
 glVertex2d(88,45);

 glVertex2d(90,42);//36
 glVertex2d(90,45);

 glVertex2d(93,42);//37
 glVertex2d(93,45);

 glVertex2d(95,42);//38
 glVertex2d(95,45);

 glVertex2d(98,42);//39
 glVertex2d(98,45);

 glEnd();
}

void drawinside()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_POLYGON);
 glColor3f(0.757f, 0.424f, 0.286f);
 glVertex2f(0,17);
 glVertex2f(0,42);
 glVertex2f(100,42);
 glVertex2f(100,17);
 glEnd();
}

void drawlowerRoof()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//metal
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(0,39);
 glVertex2d(0,40);
 glVertex2d(100,40);
 glVertex2d(100,39);
 glEnd();

 glBegin(GL_LINE_LOOP);//metal border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(0,39);
 glVertex2d(0,40);
 glVertex2d(100,40);
 glVertex2d(100,39);
 glVertex2d(0,39);
 glEnd();
}

void drawmetalsupport()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_POLYGON);//1
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(13,42);
 glVertex2f(15,42);
 glVertex2f(15,39);
 glVertex2f(14,39);
 glEnd();

 glBegin(GL_LINES);//border1
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(14,42);
 glVertex2f(15,39);
 glEnd();

 glBegin(GL_POLYGON);//2
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(23.5,42);
 glVertex2f(28,42);
 glVertex2f(28,39);
 glVertex2f(25,39);
 glEnd();

 glBegin(GL_LINES);//border2
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(26.4,42);
 glVertex2f(28,39);
 glEnd();

 glBegin(GL_POLYGON);//3
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(38,42);
 glVertex2f(40,42);
 glVertex2f(40,39);
 glVertex2f(39,39);
 glEnd();

 glBegin(GL_LINES);//border3
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(39,42);
 glVertex2f(40,39);
 glEnd();

 glBegin(GL_POLYGON);//4
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(65,42);
 glVertex2f(67,42);
 glVertex2f(66,39);
 glVertex2f(65,39);
 glEnd();

 glBegin(GL_LINES);//border4
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(66,42);
 glVertex2f(65,39);
 glEnd();

 glBegin(GL_POLYGON);//5
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(78,42);
 glVertex2f(82.5,42);
 glVertex2f(81,39);
 glVertex2f(78,39);
 glEnd();

 glBegin(GL_LINES);//border5
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(79.6,42);
 glVertex2f(78,39);
 glEnd();

 glBegin(GL_POLYGON);//6
 glColor3f(0.294f, 0.251f, 0.212f);
 glVertex2f(88,42);
 glVertex2f(90,42);
 glVertex2f(89,39);
 glVertex2f(88,39);
 glEnd();

 glBegin(GL_LINES);//border6
 glColor3f(0.0, 0.0, 0.0);
 glVertex2f(89,42);
 glVertex2f(88,39);
 glEnd();

}

void drawverticalsupport()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//1
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(25,39);
 glVertex2d(28,39);
 glVertex2d(28,17);
 glVertex2d(25,17);
 glEnd();

 glBegin(GL_LINE_LOOP);//border1
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(25,39);
 glVertex2d(28,39);
 glVertex2d(28,17);
 glVertex2d(25,17);
 glVertex2d(25,39);
 glEnd();

 glBegin(GL_QUADS);//2
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(50,42);
 glVertex2d(52,42);
 glVertex2d(52,17);
 glVertex2d(50,17);
 glEnd();

 glBegin(GL_LINE_LOOP);//border2
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(50,42);
 glVertex2d(52,42);
 glVertex2d(52,17);
 glVertex2d(50,17);
 glVertex2d(50,42);
 glEnd();

 glBegin(GL_QUADS);//3
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(53,42);
 glVertex2d(55,42);
 glVertex2d(55,17);
 glVertex2d(53,17);
 glEnd();

 glBegin(GL_LINE_LOOP);//border3
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(53,42);
 glVertex2d(55,42);
 glVertex2d(55,17);
 glVertex2d(53,17);
 glVertex2d(53,42);
 glEnd();

 glBegin(GL_QUADS);//4
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(78,39);
 glVertex2d(81,39);
 glVertex2d(81,17);
 glVertex2d(78,17);
 glEnd();

 glBegin(GL_LINE_LOOP);//border4
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(78,39);
 glVertex2d(81,39);
 glVertex2d(81,17);
 glVertex2d(78,17);
 glVertex2d(78,39);
 glEnd();
}

void drawllowerRoof()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);
 glColor3f(0.835f, 0.875f, 0.902f);
 glVertex2d(0,35);
 glVertex2d(0,36);
 glVertex2d(100,36);
 glVertex2d(100,35);
 glEnd();

 glBegin(GL_LINE_LOOP);//border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(0,35);
 glVertex2d(0,36);
 glVertex2d(100,36);
 glVertex2d(100,35);
 glVertex2d(0,35);
 glEnd();
}

void drawfloor1()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);
 glColor3f(0.447f, 0.314f, 0.267f);
 glVertex2d(0,15);
 glVertex2d(0,17);
 glVertex2d(100,17);
 glVertex2d(100,15);
 glEnd();

 glBegin(GL_LINE_LOOP);// border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(0,15);
 glVertex2d(0,17);
 glVertex2d(100,17);
 glVertex2d(100,15);
 glVertex2d(0,15);
 glEnd();
}

void drawroad()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_POLYGON);
 glColor3f(0.784f, 0.737f, 0.725f);
 glVertex2f(0,3);
 glVertex2f(0,15);
 glVertex2f(100,15);
 glVertex2f(100,3);
 glEnd();

}

void drawfloor2()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);
 glColor3f(0.686f, 0.639f, 0.627f);
 glVertex2d(0,0);
 glVertex2d(0,3);
 glVertex2d(100,3);
 glVertex2d(100,0);
 glEnd();

 glBegin(GL_LINE_LOOP);// border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(0,0);
 glVertex2d(0,3);
 glVertex2d(100,3);
 glVertex2d(100,0);
 glVertex2d(0,0);
 glEnd();
}

void drawcross()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//main
 glColor3f(0.957f, 0.941f, 0.914f);
 glVertex2d(55,3);
 glVertex2d(60,15);
 glVertex2d(75,15);
 glVertex2d(80,3);
 glEnd();

 glBegin(GL_LINE_LOOP);// main border
 glColor3f(0.0, 0.0, 0.0);
 glVertex2d(55,3);
 glVertex2d(60,15);
 glVertex2d(75,15);
 glVertex2d(80,3);
 glVertex2d(55,3);
 glEnd();

 glBegin(GL_QUADS);//1
 glColor3f(0.784f, 0.663f, 0.294f);
 glVertex2d(61,14);
 glVertex2d(74,14);
 glVertex2d(74.4,13);
 glVertex2d(60.6,13);
 glEnd();

 glBegin(GL_QUADS);//2
 glColor3f(0.784f, 0.663f, 0.294f);
 glVertex2d(60.4,12);
 glVertex2d(74.6,12);
 glVertex2d(75,11);
 glVertex2d(60,11);
 glEnd();

 glBegin(GL_QUADS);//3
 glColor3f(0.784f, 0.663f, 0.294f);
 glVertex2d(59.7,10);
 glVertex2d(75.5,10);
 glVertex2d(76,9);
 glVertex2d(59.2,9);
 glEnd();

 glBegin(GL_QUADS);//4
 glColor3f(0.784f, 0.663f, 0.294f);
 glVertex2d(59,8);
 glVertex2d(76.3,8);
 glVertex2d(76.8,7);
 glVertex2d(58.6,7);
 glEnd();

 glBegin(GL_QUADS);//5
 glColor3f(0.784f, 0.663f, 0.294f);
 glVertex2d(58.2,6);
 glVertex2d(77,6);
 glVertex2d(77.4,5);
 glVertex2d(57.8,5);
 glEnd();
}

void windows1()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//fullbox
 glColor3f(0.788f, 0.769f, 0.718f);
 glVertex2d(5,17);
 glVertex2d(5,35);
 glVertex2d(20,35);
 glVertex2d(20,17);
 glEnd();

 glBegin(GL_QUADS);//glass1
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(6,26);
 glVertex2d(6,34);
 glVertex2d(8,34);
 glVertex2d(8,26);
 glEnd();

 glBegin(GL_QUADS);//glass2
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(9,26);
 glVertex2d(9,34);
 glVertex2d(12,34);
 glVertex2d(12,26);
 glEnd();

 glBegin(GL_QUADS);//glass3
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(13,26);
 glVertex2d(13,34);
 glVertex2d(16,34);
 glVertex2d(16,26);
 glEnd();

 glBegin(GL_QUADS);//glass4
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(17,26);
 glVertex2d(17,34);
 glVertex2d(19,34);
 glVertex2d(19,26);
 glEnd();

 glBegin(GL_QUADS);//lower glass 1
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(6,21);
 glVertex2d(6,25);
 glVertex2d(12,25);
 glVertex2d(12,21);
 glEnd();

 glBegin(GL_QUADS);//lower glass 2
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(13,21);
 glVertex2d(13,25);
 glVertex2d(19,25);
 glVertex2d(19,21);
 glEnd();

 glBegin(GL_QUADS);//lower border 1
 glColor3f(0.220f, 0.173f, 0.153f);
 glVertex2d(7,19);
 glVertex2d(7,20);
 glVertex2d(18,20);
 glVertex2d(18,19);
 glEnd();

 glBegin(GL_QUADS);//lower border 2
 glColor3f(0.459f, 0.392f, 0.353f);
 glVertex2d(7,17);
 glVertex2d(7,19);
 glVertex2d(18,19);
 glVertex2d(18,17);
 glEnd();
}

void windows2()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//fullbox
 glColor3f(0.788f, 0.769f, 0.718f);
 glVertex2d(30,17);
 glVertex2d(30,35);
 glVertex2d(45,35);
 glVertex2d(45,17);
 glEnd();

 glBegin(GL_QUADS);//glass1
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(31,26);
 glVertex2d(31,34);
 glVertex2d(33,34);
 glVertex2d(33,26);
 glEnd();

 glBegin(GL_QUADS);//glass2
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(34,26);
 glVertex2d(34,34);
 glVertex2d(37,34);
 glVertex2d(37,26);
 glEnd();

 glBegin(GL_QUADS);//glass3
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(38,26);
 glVertex2d(38,34);
 glVertex2d(41,34);
 glVertex2d(41,26);
 glEnd();

 glBegin(GL_QUADS);//glass4
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(42,26);
 glVertex2d(42,34);
 glVertex2d(44,34);
 glVertex2d(44,26);
 glEnd();

 glBegin(GL_QUADS);//lower glass 1
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(31,21);
 glVertex2d(31,25);
 glVertex2d(37,25);
 glVertex2d(37,21);
 glEnd();

 glBegin(GL_QUADS);//lower glass 2
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(38,21);
 glVertex2d(38,25);
 glVertex2d(44,25);
 glVertex2d(44,21);
 glEnd();

 glBegin(GL_QUADS);//lower border 1
 glColor3f(0.220f, 0.173f, 0.153f);
 glVertex2d(32,19);
 glVertex2d(32,20);
 glVertex2d(43,20);
 glVertex2d(43,19);
 glEnd();

 glBegin(GL_QUADS);//lower border 2
 glColor3f(0.459f, 0.392f, 0.353f);
 glVertex2d(32,17);
 glVertex2d(32,19);
 glVertex2d(43,19);
 glVertex2d(43,17);
 glEnd();
}

void windows3()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//fullbox
 glColor3f(0.788f, 0.769f, 0.718f);
 glVertex2d(60,17);
 glVertex2d(60,35);
 glVertex2d(75,35);
 glVertex2d(75,17);
 glEnd();

 glBegin(GL_QUADS);//glass1
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(61,26);
 glVertex2d(61,34);
 glVertex2d(63,34);
 glVertex2d(63,26);
 glEnd();

 glBegin(GL_QUADS);//glass2
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(64,26);
 glVertex2d(64,34);
 glVertex2d(67,34);
 glVertex2d(67,26);
 glEnd();

 glBegin(GL_QUADS);//glass3
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(68,26);
 glVertex2d(68,34);
 glVertex2d(71,34);
 glVertex2d(71,26);
 glEnd();

 glBegin(GL_QUADS);//glass4
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(72,26);
 glVertex2d(72,34);
 glVertex2d(74,34);
 glVertex2d(74,26);
 glEnd();

 glBegin(GL_QUADS);//lower glass 1
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(61,21);
 glVertex2d(61,25);
 glVertex2d(67,25);
 glVertex2d(67,21);
 glEnd();

 glBegin(GL_QUADS);//lower glass 2
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(68,21);
 glVertex2d(68,25);
 glVertex2d(74,25);
 glVertex2d(74,21);
 glEnd();

 glBegin(GL_QUADS);//lower border 1
 glColor3f(0.220f, 0.173f, 0.153f);
 glVertex2d(62,19);
 glVertex2d(62,20);
 glVertex2d(73,20);
 glVertex2d(73,19);
 glEnd();

 glBegin(GL_QUADS);//lower border 2
 glColor3f(0.459f, 0.392f, 0.353f);
 glVertex2d(62,17);
 glVertex2d(62,19);
 glVertex2d(73,19);
 glVertex2d(73,17);
 glEnd();
}

void windows4()
{
 glColor3f(0.0, 0.0, 0.0);
 glPointSize(5.0f);

 glBegin(GL_QUADS);//fullbox
 glColor3f(0.788f, 0.769f, 0.718f);
 glVertex2d(85,17);
 glVertex2d(85,35);
 glVertex2d(100,35);
 glVertex2d(100,17);
 glEnd();

 glBegin(GL_QUADS);//glass1
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(86,26);
 glVertex2d(86,34);
 glVertex2d(88,34);
 glVertex2d(88,26);
 glEnd();

 glBegin(GL_QUADS);//glass2
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(89,26);
 glVertex2d(89,34);
 glVertex2d(92,34);
 glVertex2d(92,26);
 glEnd();

 glBegin(GL_QUADS);//glass3
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(93,26);
 glVertex2d(93,34);
 glVertex2d(96,34);
 glVertex2d(96,26);
 glEnd();

 glBegin(GL_QUADS);//glass4
 glColor3f(0.086f, 0.294f, 0.251f);
 glVertex2d(97,26);
 glVertex2d(97,34);
 glVertex2d(99,34);
 glVertex2d(99,26);
 glEnd();

 glBegin(GL_QUADS);//lower glass 1
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(86,21);
 glVertex2d(86,25);
 glVertex2d(92,25);
 glVertex2d(92,21);
 glEnd();

 glBegin(GL_QUADS);//lower glass 2
 glColor3f(0.224f, 0.459f, 0.408f);
 glVertex2d(93,21);
 glVertex2d(93,25);
 glVertex2d(99,25);
 glVertex2d(99,21);
 glEnd();

 glBegin(GL_QUADS);//lower border 1
 glColor3f(0.220f, 0.173f, 0.153f);
 glVertex2d(87,19);
 glVertex2d(87,20);
 glVertex2d(98,20);
 glVertex2d(98,19);
 glEnd();

 glBegin(GL_QUADS);//lower border 2
 glColor3f(0.459f, 0.392f, 0.353f);
 glVertex2d(87,17);
 glVertex2d(87,19);
 glVertex2d(98,19);
 glVertex2d(98,17);
 glEnd();
}

void drawcloude()
{

    glColor3f(1.0f, 1.0f, 1.0f);
    glPointSize(5.0f);
    glBegin(GL_POLYGON);// Cloud 1
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(15 + 3 * cos(angle), 70 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(19 + 3 * cos(angle), 70 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(17 + 3 * cos(angle), 72 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);//Cloud 2
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(45 + 3 * cos(angle), 74 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(49 + 3 * cos(angle), 74 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(47 + 3 * cos(angle), 76 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON); // Cloud 3
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(78 + 3 * cos(angle), 68 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(82 + 3 * cos(angle), 68 + 2 * sin(angle));
    }
    glEnd();

    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(80 + 3 * cos(angle), 70 + 2 * sin(angle));
    }
    glEnd();
}

void drawCircle(float x, float y, float rx, float ry)
{
    glBegin(GL_POLYGON);
    for (int i = 0; i < 360; i++)
    {
        float angle = i * 3.1416 / 180;
        glVertex2f(x + rx * cos(angle), y + ry * sin(angle));
    }
    glEnd();
}

float manX = 0;

void drawMan()
{
    float step = 0.35;                      // feet close together
    if ((int)(manX / 1.5) % 2 == 0)
        step = 1.1;                         // feet apart

    glColor3f(0.1f, 0.1f, 0.1f); //feet
    glLineWidth(7);
    glBegin(GL_LINES);
    glVertex2f(-0.35, 8);
    glVertex2f(-step, 4);
    glVertex2f(0.35, 8);
    glVertex2f(step, 4);
    glEnd();

    glColor3f(0.87f, 0.67f, 0.52f);//arms
    glLineWidth(5);
    glBegin(GL_LINES);
    glVertex2f(-0.7, 10.8);
    glVertex2f(-0.8 - step * 0.6, 8.3);
    glVertex2f(0.7, 10.8);
    glVertex2f(0.8 + step * 0.6, 8.3);
    glEnd();

    glLineWidth(1);

    glColor3f(0.75f, 0.15f, 0.15f); //shirt
    glBegin(GL_QUADS);
    glVertex2f(-0.8, 7.8);
    glVertex2f(0.8, 7.8);
    glVertex2f(0.8, 11.2);
    glVertex2f(-0.8, 11.2);
    glEnd();

    glColor3f(0.1f, 0.1f, 0.1f);
    drawCircle(0, 12.5, 0.75, 1.1);
    glColor3f(0.87f, 0.67f, 0.52f);
    drawCircle(0, 12.1, 0.65, 0.9);
}

void drawPlane()
{
    glColor3f(0.92, 0.92, 0.95); //body
    glBegin(GL_QUADS);
        glVertex2f(0, 62);
        glVertex2f(9, 62);
        glVertex2f(9, 63.6);
        glVertex2f(0, 63.6);
    glEnd();

    glBegin(GL_TRIANGLES); //side
        glVertex2f(9, 62);
        glVertex2f(9, 63.6);
        glVertex2f(10.5, 62.8);
    glEnd();

    glColor3f(0.8, 0.15, 0.15); //back
    glBegin(GL_TRIANGLES);
        glVertex2f(0, 63.6);
        glVertex2f(2.2, 63.6);
        glVertex2f(0, 65.4);
    glEnd();

    glColor3f(0.6, 0.6, 0.68); //wing
    glBegin(GL_QUADS);
        glVertex2f(3.5, 62.2);
        glVertex2f(6.5, 62.2);
        glVertex2f(4.5, 60.6);
        glVertex2f(3.0, 60.6);
    glEnd();
}

float cloudX=0;
float speed=0.1f;

float planeX=0;

void update(int value)
{
    cloudX+=speed;
    if(cloudX>88){cloudX=-88;}

    manX += speed;
    if (manX > 102){manX = -2;}

    planeX+=speed;
    if(planeX>100){planeX=-15;}

    glutPostRedisplay();
    glutTimerFunc(16,update,0);
}

void keyboard(unsigned char key,int x, int y)
{
    if (key == 'd') {speed += 0.05f;}
    if (key == 'a' && speed >= 0.05f) {speed -= 0.05f;}
    if (key == 's') {speed = 0;}
}

void display()
{
 glClear(GL_COLOR_BUFFER_BIT);
 drawSky();
 drawBuilding();
 drawRoof();
 drawinside();
 drawlowerRoof();
 drawmetalsupport();
 drawverticalsupport();
 drawroad();
 drawcross();
 drawfloor2();
 windows1();
 windows2();
 windows3();
 windows4();
 drawllowerRoof();
 drawfloor1();

 glPushMatrix();
 glTranslatef(cloudX,0,0);//1
 drawcloude();
 glPopMatrix();

 glPushMatrix();
    glTranslatef(manX, 0, 0);
    drawMan();
 glPopMatrix();

 glPushMatrix();
 glTranslatef(planeX,0,0);
 drawPlane();
 glPopMatrix();

 glFlush();
}
void init()
{
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 100, 0, 80);
    glMatrixMode(GL_MODELVIEW);//2
}
int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1500,800);
    glutInitWindowPosition(10,5);
    glutCreateWindow("AIUB building-1");
    //glutFullScreen();
    init();
    glutDisplayFunc(display);

    glutKeyboardFunc(keyboard);//3
    glutTimerFunc(16,update,0);

    glutMainLoop();
    return 0;
}
