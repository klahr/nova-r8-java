#include <jni.h>
#include <nova/game.h>

JNIEXPORT jfloat JNICALL Java_nova_Game_Game_1FrameDeltaTime(JNIEnv* env, jclass clazz) {
	return (jfloat)Game_FrameDeltaTime();
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1IsKeyPressed(JNIEnv* env, jclass clazz, jint key) {
	return (jint)Game_IsKeyPressed(key);
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1IsMousePressed(JNIEnv* env, jclass clazz, jbyte button) {
	return (jint)Game_IsMousePressed(button);
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Init(JNIEnv* env, jclass clazz) {
	return Game_Init();
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetMousePosition(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetMousePosition();
	jclass v = (*env)->FindClass(env, "Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetScreenResolution(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetScreenResolution();
	jclass v = (*env)->FindClass(env, "Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetVirtualWindowSize(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetVirtualWindowSize();
	jclass v = (*env)->FindClass(env, "Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetWindowSize(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetWindowSize();
	jclass v = (*env)->FindClass(env, "Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	return obj;
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Run(JNIEnv* env, jclass clazz) {
	return Game_Run();
}

JNIEXPORT void JNICALL Java_nova_Game_Game_1SetVirtualWindowSize(JNIEnv* env, jclass clazz, jfloat w, jfloat h) {
	Game_SetVirtualWindowSize(w, h);
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Shutdown(JNIEnv* env, jclass clazz) {
	return Game_Shutdown();
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1LoadResources(JNIEnv* env, jclass clazz, jstring filename) {
	const char* c_filename = (*env)->GetStringUTFChars(env, filename, 0);
	int result = Game_LoadResources(c_filename);
	(*env)->ReleaseStringUTFChars(env, filename, c_filename);
	return (jint)result;
}

JNIEXPORT void JNICALL Java_nova_Game_Game_1SetActiveScene(JNIEnv* env, jclass clazz, jstring scene_id) {
	const char* c_scene_id = (*env)->GetStringUTFChars(env, scene_id, 0);
	Game_SetActiveScene(c_scene_id);
	(*env)->ReleaseStringUTFChars(env, scene_id, c_scene_id);
}
