#include <jni.h>
#include <stdint.h>
#include <nova/game.h>

JNIEXPORT jfloat JNICALL Java_nova_Game_Game_1FrameDeltaTime(JNIEnv* env, jclass clazz) {
	return (jfloat)Game_FrameDeltaTime();
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetActiveScene(JNIEnv* env, jclass clazz) {
	scene_t* scene = Game_GetActiveScene();
	if (scene == NULL) {
		return NULL;
	}

	jlong ptr = (jlong)(intptr_t)scene;

	jclass s = (*env)->FindClass(env, "nova/Scene");
	jmethodID ctor = (*env)->GetMethodID(env, s, "<init>", "(J)V");
	jobject obj = (*env)->NewObject(env, s, ctor, ptr);
	(*env)->DeleteLocalRef(env, s);

	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetActor(JNIEnv* env, jclass clazz, jstring id) {
	const char* c_id = (*env)->GetStringUTFChars(env, id, 0);
	actor_t* actor = Game_GetActor(c_id);
	(*env)->ReleaseStringUTFChars(env, id, c_id);
	if (actor == NULL) {
		return NULL;
	}

	jlong ptr = (jlong)(intptr_t)actor;

	jclass s = (*env)->FindClass(env, "nova/Actor");
	jmethodID ctor = (*env)->GetMethodID(env, s, "<init>", "(J)V");
	jobject obj = (*env)->NewObject(env, s, ctor, ptr);
	(*env)->DeleteLocalRef(env, s);

	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetAudio(JNIEnv* env, jclass clazz, jstring id) {
	const char* c_id = (*env)->GetStringUTFChars(env, id, 0);
	audio_t* audio = Game_GetAudio(c_id);
	(*env)->ReleaseStringUTFChars(env, id, c_id);
	if (audio == NULL) {
		return NULL;
	}

	jlong ptr = (jlong)(intptr_t)audio;

	jclass s = (*env)->FindClass(env, "nova/Audio");
	jmethodID ctor = (*env)->GetMethodID(env, s, "<init>", "(J)V");
	jobject obj = (*env)->NewObject(env, s, ctor, ptr);
	(*env)->DeleteLocalRef(env, s);

	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetMaterial(JNIEnv* env, jclass clazz, jstring id) {
	const char* c_id = (*env)->GetStringUTFChars(env, id, 0);
	material_t* material = Game_GetMaterial(c_id);
	(*env)->ReleaseStringUTFChars(env, id, c_id);
	if (material == NULL) {
		return NULL;
	}

	jlong ptr = (jlong)(intptr_t)material;

	jclass m = (*env)->FindClass(env, "nova/Material");
	jmethodID ctor = (*env)->GetMethodID(env, m, "<init>", "(J)V");
	jobject obj = (*env)->NewObject(env, m, ctor, ptr);
	(*env)->DeleteLocalRef(env, m);

	return obj;
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1IsKeyPressed(JNIEnv* env, jclass clazz, jint key) {
	return (jint)Game_IsKeyPressed(key);
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1IsMousePressed(JNIEnv* env, jclass clazz, jint button) {
	return (jint)Game_IsMousePressed((char)button);
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Init(JNIEnv* env, jclass clazz) {
	return Game_Init();
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetMousePosition(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetMousePosition();
	jclass v = (*env)->FindClass(env, "nova/Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	(*env)->DeleteLocalRef(env, v);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetScreenResolution(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetScreenResolution();
	jclass v = (*env)->FindClass(env, "nova/Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	(*env)->DeleteLocalRef(env, v);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetVirtualWindowSize(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetVirtualWindowSize();
	jclass v = (*env)->FindClass(env, "nova/Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	(*env)->DeleteLocalRef(env, v);
	return obj;
}

JNIEXPORT jobject JNICALL Java_nova_Game_Game_1GetWindowSize(JNIEnv* env, jclass clazz) {
	vec2_t result = Game_GetWindowSize();
	jclass v = (*env)->FindClass(env, "nova/Vec2");
	jmethodID ctor = (*env)->GetMethodID(env, v, "<init>", "(FF)V");
	jobject obj = (*env)->NewObject(env, v, ctor, result.x, result.y);
	(*env)->DeleteLocalRef(env, v);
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
