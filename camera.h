#pragma once
#include <glad/glad.h>
#include<GLFW/glfw3.h>
#include <glm/glm/glm.hpp>
#include <glm/glm/gtc/matrix_transform.hpp>
#include <glm/glm/gtc/type_ptr.hpp>
#include<cmath>

class camera {
public:
	glm::mat4 getTranslateMat4();
	void changeCameraDirection(double, double);
	void changeCameraScroll(double, double);
	float getfov();
	glm::vec3 getPos();
	glm::vec3 getFront();
	void setPos(char,glm::vec3);
private:
	glm::vec3 cameraPos = glm::vec3(0.0f, 0.0f, 3.0f);
	glm::vec3 cameraFront = glm::vec3(0.0f, 0.0f, -1.0f);
	float deltaTime = 0.0f; // 当前帧与上一帧的时间差
	float lastFrame = 0.0f; // 上一帧的时间
	float lastX = 400;
	float lastY = 300;
	float yaw = -90;
	float pitch = 0;
	float fov = 30;
	bool firstMouse = true;
};