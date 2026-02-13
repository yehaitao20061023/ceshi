#include"camera.h"

glm::mat4 camera::getTranslateMat4() {
		glm::mat4 translate;
		glm::vec3 cameraUp = glm::vec3(0.0f, 0.0f, 1.0f);
		translate = glm::lookAt(cameraPos, cameraPos + cameraFront, cameraUp);
		return translate;
	}
void camera::changeCameraDirection(double xPos,double yPos) {
		if (firstMouse) {
			lastX = xPos;
			lastY = yPos;
			firstMouse = false;
		}
		float xoffset = xPos - lastX;
		float yoffset = lastY - yPos; // 注意这里是相反的，因为y坐标是从底部往顶部依次增大的
		lastX = xPos;
		lastY = yPos;
		float sensitivity = 0.005f;
		xoffset *= sensitivity;
		yoffset *= sensitivity;
		yaw += xoffset;
		pitch += yoffset;

		if (pitch > 89.0f)
			pitch = 89.0f;
		if (pitch < -89.0f)
			pitch = -89.0f;

		glm::vec3 front;
		front.x = cos(glm::radians(yaw)) * cos(glm::radians(pitch));
		front.y = sin(glm::radians(pitch));
		front.z = sin(glm::radians(yaw)) * cos(glm::radians(pitch));
		cameraFront = glm::normalize(front);
	}
void camera::changeCameraScroll( double xoffset, double yoffset) {
		if (fov >= 1.0f && fov <= 45.0f)
			fov -= yoffset;
		if (fov <= 1.0f)
			fov = 1.0f;
		if (fov >= 45.0f)
			fov = 45.0f;
	}
float camera::getfov(){
	return fov;
}
glm::vec3 camera::getPos() {
	return cameraPos;
}
glm::vec3 camera::getFront() {
	return cameraFront;
}
void camera::setPos(char s,glm::vec3 vec3) {
	if(s=='-')
		cameraPos -= vec3;
	if (s == '+')
		cameraPos += vec3;
}

