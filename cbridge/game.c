#include <jni.h>
#include <nova/game.h>

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Init(JNIEnv* env, jclass clazz) {
	return Game_Init();
}

JNIEXPORT jint JNICALL Java_nova_Game_Game_1Run(JNIEnv* env, jclass clazz) {
	return Game_Run();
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
