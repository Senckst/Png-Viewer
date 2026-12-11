/**
 * Program mingbzig: PNG图片查看器
 * Lienxje teh library: opengl32.lib
 * Phingbthaib: Windows 11
 * Zuogzhed: Senckst
 * 
 * x thien 11.30 ~ 12.9
 * ASCII szib youd bug
 */

#ifndef UNICODE
#define UNICODE
#endif

#ifndef _UNICODE
#define _UNICODE
#endif

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN

#include <windows.h>
#include <shobjidl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdarg.h>
#include <locale.h>

#define WGL_CONTEXT_MAJOR_VERSION_ARB 0x2091
#define WGL_CONTEXT_MINOR_VERSION_ARB 0x2092
#define WGL_CONTEXT_PROFILE_MASK_ARB 0x9126
#define WGL_CONTEXT_CORE_PROFILE_BIT_ARB 0x00000001

#define GL_DEPTH_BUFFER_BIT 0x00000100
#define GL_COLOR_BUFFER_BIT 0x00004000
#define GL_FALSE 0
#define GL_TRUE 1
#define GL_TRIANGLES 0x0004
#define GL_ARRAY_BUFFER 0x8892
#define GL_VERSION 0x1f02
#define GL_STATIC_DRAW 0x88e4
#define GL_FLOAT 0x1406
#define GL_FRAGMENT_SHADER 0x8b30
#define GL_VERTEX_SHADER 0x8b31
#define GL_COMPILE_STATUS 0x8b81
#define GL_LINK_STATUS 0x8b82
#define GL_TEXTURE_2D 0x0de1
#define GL_TEXTURE_WRAP_S 0x2802
#define GL_TEXTURE_WRAP_T 0x2803
#define GL_REPEAT 0x2901
#define GL_TEXTURE_MIN_FILTER 0x2801
#define GL_TEXTURE_MAG_FILTER 0x2800
#define GL_LINEAR 0x2601
#define GL_NEAREST 0x2600
#define GL_RGB 0x1907
#define GL_RGBA 0x1908
#define GL_UNSIGNED_BYTE 0x1401
#define GL_TEXTURE0 0x84c0
#define GL_RED 0x1903
#define GL_BLEND 0x0be2
#define GL_SRC_ALPHA 0x0302
#define GL_ONE_MINUS_SRC_ALPHA 0x0303

typedef unsigned char byte_t;

typedef char i8;
typedef short i16;
typedef int i32;
typedef long long i64;

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

typedef int GLint;
typedef unsigned int GLuint;
typedef int GLsizei;
typedef float GLfloat;
typedef unsigned int GLbitfield;
typedef unsigned int GLenum;
typedef unsigned char GLubyte;
typedef unsigned char GLboolean;
typedef signed long long int GLsizeiptr;
typedef char GLchar;

typedef HGLRC(WINAPI *PFNWGLCREATECONTEXTATTRIBSARBPROC)(HDC hDC, HGLRC hshareContext, const int* attribList);
typedef void(*PFNGLVIEWPORTPROC)(GLint x, GLint y, GLsizei width, GLsizei height);
typedef void(*PFNGLCLEARCOLORPROC)(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha);
typedef void(*PFNGLCLEARPROC)(GLbitfield mask);
typedef const GLubyte*(*PFNGLGETSTRINGPROC)(GLenum name);
typedef void(*PFNGLGENVERTEXARRAYSPROC)(GLsizei n, GLuint* arrays);
typedef void(*PFNGLGENBUFFERSPROC)(GLsizei n, GLuint* buffers);
typedef void(*PFNGLBINDVERTEXARRAYPROC)(GLuint array);
typedef void(*PFNGLBINDBUFFERPROC)(GLenum target, GLuint buffer);
typedef void(*PFNGLDELETEVERTEXARRAYSPROC)(GLsizei n, const GLuint* arrays);
typedef void(*PFNGLDELETEBUFFERSPROC)(GLsizei n, const GLuint* buffers);
typedef void(*PFNGLBUFFERDATAPROC)(GLenum target, GLsizeiptr size, const void* data, GLenum usage);
typedef GLenum(*PFNGLGETERRORPROC)(void);
typedef void(*PFNGLVERTEXATTRIBPOINTERPROC)(GLuint index, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const void* pointer);
typedef void(*PFNGLENABLEVERTEXATTRIBARRAYPROC)(GLuint index);
typedef GLuint(*PFNGLCREATESHADERPROC)(GLenum shaderType);
typedef void(*PFNGLDELETESHADERPROC)(GLuint shader);
typedef void(*PFNGLSHADERSOURCEPROC)(GLuint shader, GLsizei count, const GLchar** string, const GLint* length);
typedef void(*PFNGLCOMPILESHADERPROC)(GLuint shader);
typedef GLuint(*PFNGLCREATEPROGRAMPROC)(void);
typedef void(*PFNGLDELETEPROGRAMPROC)(GLuint program);
typedef void(*PFNGLATTACHSHADERPROC)(GLuint program, GLuint shader);
typedef void(*PFNGLLINKPROGRAMPROC)(GLuint program);
typedef void(*PFNGLUSEPROGRAMPROC)(GLuint program);
typedef void(*PFNGLGETSHADERIVPROC)(GLuint shader, GLenum pname, GLint* params);
typedef void(*PFNGLGETSHADERINFOLOGPROC)(GLuint shader, GLsizei maxLength, GLsizei* length, GLchar* infoLog);
typedef void(*PFNGLGETPROGRAMIVPROC)(GLuint program, GLenum pname, GLint* params);
typedef void(*PFNGLGETPROGRAMINFOLOGPROC)(GLuint program, GLsizei maxLength, GLsizei* length, GLchar* infoLog);
typedef void(*PFNGLDRAWARRAYSPROC)(GLenum mode, GLint first, GLsizei count);
typedef void(*PFNGLGENTEXTURESPROC)(GLsizei n, GLuint* textures);
typedef void(*PFNGLDELETETEXTURESPROC)(GLsizei n, const GLuint* textures);
typedef void(*PFNGLBINDTEXTUREPROC)(GLenum target, GLuint texture);
typedef void(*PFNGLTEXPARAMETERIPROC)(GLenum target, GLenum pname, GLint param);
typedef void(*PFNGLTEXIMAGE2DPROC)(GLenum target, GLint level, GLint internalformat, GLsizei width, GLsizei height, GLint border, GLenum format, GLenum type, const void* data);
typedef void(*PFNGLACTIVETEXTUREPROC)(GLenum texture);
typedef void(*PFNGLUNIFORM1IPROC)(GLint location, GLint v0);
typedef GLint(*PFNGLGETUNIFORMLOCATIONPROC)(GLuint program, const GLchar* name);
typedef void(*PFNGLENABLEPROC)(GLenum cap);
typedef void(*PFNGLBLENDFUNCPROC)(GLenum sfactor, GLenum dfactor);
typedef void(*PFNGLTEXSUBIMAGE2D)(GLenum target, GLint level, GLint xoffset, GLint yoffset, GLsizei width, GLsizei height, GLenum format, GLenum type, const void* pixels);

PFNGLVIEWPORTPROC glViewport = NULL;
PFNGLCLEARCOLORPROC glClearColor = NULL;
PFNGLCLEARPROC glClear = NULL;
PFNGLGETSTRINGPROC glGetString = NULL;
PFNGLGENVERTEXARRAYSPROC glGenVertexArrays = NULL;
PFNGLGENBUFFERSPROC glGenBuffers = NULL;
PFNGLBINDVERTEXARRAYPROC glBindVertexArray = NULL;
PFNGLBINDBUFFERPROC glBindBuffer = NULL;
PFNGLDELETEVERTEXARRAYSPROC glDeleteVertexArrays = NULL;
PFNGLDELETEBUFFERSPROC glDeleteBuffers = NULL;
PFNGLBUFFERDATAPROC glBufferData = NULL;
PFNGLGETERRORPROC glGetError = NULL;
PFNGLVERTEXATTRIBPOINTERPROC glVertexAttribPointer = NULL;
PFNGLENABLEVERTEXATTRIBARRAYPROC glEnableVertexAttribArray = NULL;
PFNGLCREATESHADERPROC glCreateShader = NULL;
PFNGLDELETESHADERPROC glDeleteShader = NULL;
PFNGLSHADERSOURCEPROC glShaderSource = NULL;
PFNGLCOMPILESHADERPROC glCompileShader = NULL;
PFNGLCREATEPROGRAMPROC glCreateProgram = NULL;
PFNGLDELETEPROGRAMPROC glDeleteProgram = NULL;
PFNGLATTACHSHADERPROC glAttachShader = NULL;
PFNGLLINKPROGRAMPROC glLinkProgram = NULL;
PFNGLUSEPROGRAMPROC glUseProgram = NULL;
PFNGLGETSHADERIVPROC glGetShaderiv = NULL;
PFNGLGETSHADERINFOLOGPROC glGetShaderInfoLog = NULL;
PFNGLGETPROGRAMIVPROC glGetProgramiv = NULL;
PFNGLGETPROGRAMINFOLOGPROC glGetProgramInfoLog = NULL;
PFNGLDRAWARRAYSPROC glDrawArrays = NULL;
PFNGLGENTEXTURESPROC glGenTextures = NULL;
PFNGLDELETETEXTURESPROC glDeleteTextures = NULL;
PFNGLBINDTEXTUREPROC glBindTexture = NULL;
PFNGLTEXPARAMETERIPROC glTexParameteri = NULL;
PFNGLTEXIMAGE2DPROC glTexImage2D = NULL;
PFNGLACTIVETEXTUREPROC glActiveTexture = NULL;
PFNGLUNIFORM1IPROC glUniform1i = NULL;
PFNGLGETUNIFORMLOCATIONPROC glGetUniformLocation = NULL;
PFNGLENABLEPROC glEnable = NULL;
PFNGLBLENDFUNCPROC glBlendFunc = NULL;
PFNGLTEXSUBIMAGE2D glTexSubImage2D = NULL;

typedef void(*PFN_MENU_OPERATOR)(HWND parent);

typedef enum {
	R_FALSE,
	R_TRUE
} bool_t;

typedef struct {
	u32 length;
	char type[4];
	byte_t* data;
	byte_t* crc32_data;
	u32 crc32;
} chunk_t;

typedef enum {
	LR_SUCCESS,
	LR_FILE_DOES_EXIST,
	LR_CRC32_ERROR,
	LR_BINARY_ERROR
} load_result;

typedef struct {
	u32 width;
	u32 height;
	u8 channel;
	u8 bit_depth;
	load_result code;
} png_info;

typedef struct {
	byte_t* buffer;
	size_t length;
	size_t capacity;
} u8array;

typedef struct {
	byte_t* buffer;
	size_t byte_length;
	size_t bit_index;
} bit_container;

struct huffman_node {
	u16 value;
	struct huffman_node* left;
	struct huffman_node* right;
	bool_t is_end;
};

typedef struct huffman_node huffman_node_t;

typedef struct {
	huffman_node_t* root;
} huffman_tree;

typedef enum {
	PNG_DEFAULT,
	PNG_GRAY,
	PNG_GRAY_ALPHA,
	PNG_RGB,
	PNG_RGBA
} png_channel_type;

typedef struct {
	u64 id;
	PFN_MENU_OPERATOR func;
} hash_pair;

typedef struct {
	size_t capacity;
	hash_pair *buffer;
} hash_table;

char cmbuf[65536];

HWND window = NULL;
HINSTANCE inst = NULL;
TCHAR win_cls[] = TEXT("PNG VIEWER WINDOW");

HDC window_dc = NULL;
HGLRC window_glrc = NULL;

const int WIDTH = 800;
const int HEIGHT = 600;
const bool_t flip_image = R_TRUE;

const float vertices[] = {
	-1.0f,	-1.0f,	0.0f, 0.0f,
	 1.0f,	-1.0f,	1.0f, 0.0f,
	 1.0f,	 1.0f,	1.0f, 1.0f,
	 
	-1.0f,	-1.0f,	0.0f, 0.0f,
	 1.0f,	 1.0f,	1.0f, 1.0f,
	-1.0f,	 1.0f,	0.0f, 1.0f,
};

const char* vertex_source = "#version 330 core\n"
	"layout (location = 0) in vec2 aPos;\n"
	"layout (location = 1) in vec2 aTexCoord;\n"
	"out vec2 texCoord;\n"
	"void main() {\n"
	"	gl_Position = vec4(aPos, 0.0, 1.0);\n"
	"	texCoord = aTexCoord;\n"
	"}";

const char* fragment_source = "#version 330 core\n"
	"in vec2 texCoord;\n"
	"out vec4 result;\n"
	"uniform sampler2D img;\n"
	"void main() {\n"
	"	result = texture(img, texCoord);\n"
	"}";

//char png_path[] = "./images/The_Salt_Door_1920x1080.png";
//char png_path[] = "./images/ns-loop.png";
//char png_path[] = "./images/png/basi0g01.png";
char png_path[65536];
png_info pi;

float bg_r = 1.0f;
float bg_g = 1.0f;
float bg_b = 1.0f;

const u64 IDM_NONE = 1000;
const u64 IDM_INFO = 1001;
const u64 IDM_NAME = 1002;
const u64 IDM_SELECT = 1003;
const u64 IDM_QUIT = 1004;
const u64 IDM_DEFAULT = 1005;
const u64 IDM_NEAREST = 1006;
const u64 IDM_LINEAR = 1007;
const u64 IDM_OPERATION = 1008;
const u64 IDM_INTRODUCE = 1009;

hash_table menu_funcs;

GLuint tex = 0U;
HMENU interpolation_menu = NULL;
bool_t is_nearest = R_TRUE;

IFileOpenDialog* pFileOpen = NULL;
static COMDLG_FILTERSPEC png_spec[] = {
	{TEXT("所有文件"), TEXT(".*")}, 
	{TEXT("PNG图片文件"), TEXT("*.png")}
};

u64 ceil_u64(u64 a, u64 b);

int ceili(int a, int b);

void hash_table_create(hash_table* ht, bool_t* success);

void hash_table_destroy(hash_table* ht);

void hash_table_add(hash_table* ht, u64 id, PFN_MENU_OPERATOR func);

PFN_MENU_OPERATOR hash_table_get(hash_table* ht, u64 id);

huffman_node_t* create_new_huffman_node();

void destroy_huffman_node(huffman_node_t* node);

bool_t huffman_node_add_code(huffman_node_t* node, u16 code, u8 depth);

void huffman_tree_create(huffman_tree* huff);

void huffman_tree_destroy(huffman_tree* huff);

void huffman_tree_add_code(huffman_tree* huff, u16 code, u8 length);

huffman_node_t* huffman_tree_get_root(huffman_tree* huff);

huffman_node_t* huffman_node_get_next_node(huffman_node_t* node, u8 curr_bit);

void bit_container_create(bit_container* bc, byte_t* data, size_t num_byte);

u8 bit_container_get_bit(bit_container* bc);

u8 bit_container_get_u8_lsb(bit_container* bc, size_t num_bit);

u16 bit_container_get_u16_lsb(bit_container* bc, size_t num_bit);

u8 bit_container_get_u8_msb(bit_container* bc, size_t num_bit);

u16 bit_container_get_u16_msb(bit_container* bc, size_t num_bit);

void bit_container_jump_maintain_bits(bit_container* bc);

bool_t bit_container_is_end(bit_container* bc);

u16 bit_container_append_u16_msb(bit_container* bc, u16 num, u16 num_bit);

void u8array_increase(u8array* arr, bool_t* success);

void u8array_create(u8array* arr, bool_t* success);

void u8array_destroy(u8array* arr);

size_t u8array_get_size(const u8array* arr);

byte_t u8array_get_back(const u8array* arr, bool_t* success);

byte_t u8array_get_byte_at(const u8array* arr, size_t index, bool_t* success);

bool_t u8array_is_empty(const u8array* arr);

byte_t* u8array_get_data(const u8array* arr);

void u8array_append(u8array* arr, byte_t b, bool_t* success);

void u8array_pop(u8array* arr, bool_t* success);

byte_t* zlib_deflate_decompress(byte_t* in_data, size_t in_data_len, size_t* out_data_len);

void zlib_deflate_free(byte_t* data);

void error_box(HWND parent, LPCTSTR info_str, ...);

u32 big_endian(u8 a0, u8 a1, u8 a2, u8 a3);

u32 big_endian_u32(byte_t* ptr);

bool_t verify_crc32(byte_t* data, size_t data_len, u32 crc32);

bool_t compare_chunk_type(chunk_t* pChunk, char type_str[]);

byte_t* load_image_by_memory(const byte_t* data, const size_t num_binary, int* width, int* height, int* channel, png_channel_type target_type, png_info* pi);

byte_t* load_image(const char* path, int* width, int* height, int* channel, png_channel_type target_type, png_info* pi);

void free_image(byte_t* image_data);

bool_t create_gl_context();

void destroy_gl_context();

void* gl_get_proc_address(const char* func_name);

void generate_gl_functions();

LRESULT CALLBACK window_proc(HWND h, UINT u, WPARAM w, LPARAM l);

LRESULT CALLBACK subwindow_proc(HWND h, UINT u, WPARAM w, LPARAM l);

HMENU get_menu_bar();

void mo_info(HWND parent); //menu operation

void mo_get_name(HWND parent);

void mo_select(HWND parent);

void mo_quit(HWND parent);

void mo_default_scale(HWND parent);

void mo_nearest(HWND parent);

void mo_linear(HWND parent);

void mo_operation(HWND parent);

void mo_introduce(HWND parent);

void message_box(HWND parent, const char* message, ...);

void info_box(HWND parent, const char* message, ...);

int main(int argc, char** argv) {
#ifdef TEST_DEBUG
	byte_t test_data[] = {
		0x78, 0x9c, 0xec, 0xca, 0xdb, 0x11, 0x82, 0x30, 
		0x14, 0x40, 0xc1, 0x56, 0x6e, 0x05, 0xf4, 0xa4, 
		0x10, 0x04, 0x51, 0xa2, 0x21, 0xc1, 0x47, 0xf5, 
		0x3a, 0x56, 0x60, 0x01, 0xfb, 0x79, 0xe6, 0x6c, 
		0x9d, 0x52, 0xdc, 0xdb, 0xdc, 0x2f, 0x71, 0x2c, 
		0xf9, 0xb1, 0xc6, 0x98, 0x9f, 0x71, 0x6e, 0xd7, 
		0xdb, 0x16, 0x79, 0x4f, 0x25, 0xea, 0x77, 0x5f, 
		0x0e, 0xef, 0x57, 0x0c, 0xf9, 0xd4, 0xfd, 0x0a, 
		0x86, 0x61, 0x18, 0x86, 0x61, 0x18, 0x86, 0x61, 
		0x18, 0x86, 0x61, 0x18, 0x86, 0x61, 0x18, 0x86, 
		0x61, 0x18, 0x86, 0x61, 0x18, 0x86, 0x61, 0x18, 
		0x86, 0x61, 0x18, 0x86, 0x61, 0x18, 0x86, 0x61, 
		0x18, 0x86, 0x61, 0x18, 0x86, 0x61, 0xf8, 0x0f, 
		0xfc, 0x91, 0x9b, 0x67, 0x84, 0xab, 0x8b, 0x82, 
		0x93, 0x8f, 0xbf, 0xb3, 0xb7, 0x82, 0x87, 0x6b, 
		0x90, 0x2b, 0x20, 0x28, 0x00, 0xd7, 0xff, 0x00, 
		0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 
		0x09, 0x0a, 0x0b, 0x0c, 0x0d, 0x0e, 0x0f, 0x10, 
		0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 
		0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0x1e, 0x1f, 0x20, 
		0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0xee, 
		0x60, 0x1b, 0x9d
	};
	size_t out;
	byte_t* res = zlib_deflate_decompress(test_data, 171, &out);
	zlib_deflate_free(res);
#endif

	setlocale(LC_ALL, "");

	for (int i = 1; i < argc; ++i) {
		if (strcmp(argv[i], "-h") == 0) {
			printf("-h/--help\t\t显示帮助\n");
			printf("<PNG路径>\t\t显示PNG\n");
			printf("-b byte byte byte\t设置背景颜色\n");
		}
	}

	HRESULT hr = CoInitializeEx(NULL, COINIT_APARTMENTTHREADED | COINIT_DISABLE_OLE1DDE);
	if (FAILED(hr)) {
		error_box(NULL, TEXT("初始化资源错误！"));
	}

	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	SetProcessDPIAware();
	inst = GetModuleHandle(NULL);

	WNDCLASS wc = {0};
	if (!GetClassInfo(inst, win_cls, &wc)) {
		wc.lpszClassName = win_cls;
		wc.hInstance = inst;
		wc.lpfnWndProc = window_proc;

		if (!RegisterClass(&wc)) {
			error_box(NULL, TEXT("无法加载窗口类！"));
			return EXIT_FAILURE;
		}
	}

	HWND desktop = GetDesktopWindow();
	RECT desk_rect;
	GetClientRect(desktop, &desk_rect);
	int desk_w = desk_rect.right;
	int desk_h = desk_rect.bottom;

	int source_width = 1200;
	int source_height = 800;

	RECT client_rect = {0, 0, source_width, source_height};
	AdjustWindowRect(&client_rect, WS_OVERLAPPEDWINDOW, TRUE);

	int real_w = client_rect.right - client_rect.left;
	int real_h = client_rect.bottom - client_rect.top;

	int wx = (desk_w - real_w) >> 1;
	int wy = (desk_h - real_h) >> 1;

	bool_t ht_success;
	hash_table_create(&menu_funcs, &ht_success);
	if (ht_success == R_FALSE) {
		return EXIT_FAILURE;
	}

	window = CreateWindow(
		win_cls,
		TEXT("PNG图像查看器"),
		WS_OVERLAPPEDWINDOW,
		wx, wy,
		real_w, real_h,
		NULL,
		get_menu_bar(),
		inst,
		NULL
	);
	if (window == NULL) {
		error_box(NULL, TEXT("创建窗口失败！"));
		return EXIT_FAILURE;
	}

	hr = CoCreateInstance(&CLSID_FileOpenDialog, NULL, CLSCTX_ALL, &IID_IFileOpenDialog, (void**)&pFileOpen);
	if (FAILED(hr)) {
		DestroyWindow(window);
		error_box(NULL, TEXT("创建窗口失败！"));
		return EXIT_FAILURE;
	}

	hr = pFileOpen->lpVtbl->SetFileTypes(pFileOpen, ARRAYSIZE(png_spec), png_spec);
	if (SUCCEEDED(hr)) {
		pFileOpen->lpVtbl->SetFileTypeIndex(pFileOpen, 2);
	}

	if (!create_gl_context()) {
		destroy_gl_context();
		DestroyWindow(window);
		error_box(NULL, TEXT("创建上下文失败！"));
		return EXIT_FAILURE;
	}
	generate_gl_functions();

	ShowWindow(window, SW_SHOW);
	UpdateWindow(window);

	GLuint vao, vbo;
	glGenVertexArrays(1, &vao);
	glBindVertexArray(vao);

	glGenBuffers(1, &vbo);
	glBindBuffer(GL_ARRAY_BUFFER, vbo);
	glBufferData(GL_ARRAY_BUFFER, sizeof(vertices), vertices, GL_STATIC_DRAW);

	glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (void*)0);
	glEnableVertexAttribArray(0);

	glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 4 * sizeof(float), (void*)(2 * sizeof(float)));
	glEnableVertexAttribArray(1);

	glBindVertexArray(0);

	int success;
	char buffer[65536];

	GLuint vertex_shader = glCreateShader(GL_VERTEX_SHADER);
	glShaderSource(vertex_shader, 1, &vertex_source, NULL);
	glCompileShader(vertex_shader);
	glGetShaderiv(vertex_shader, GL_COMPILE_STATUS, &success);
	if (success == GL_FALSE) {
		glGetShaderInfoLog(vertex_shader, 65536, NULL, buffer);
		printf("顶点着色器：%s\n", buffer);
	}

	GLuint fragment_shader = glCreateShader(GL_FRAGMENT_SHADER);
	glShaderSource(fragment_shader, 1, &fragment_source, NULL);
	glCompileShader(fragment_shader);
	glGetShaderiv(fragment_shader, GL_COMPILE_STATUS, &success);
	if (success == GL_FALSE) {
		glGetShaderInfoLog(fragment_shader, 65536, NULL, buffer);
		printf("片段着色器：%s\n", buffer);
	}

	GLuint program = glCreateProgram();
	glAttachShader(program, vertex_shader);
	glAttachShader(program, fragment_shader);
	glLinkProgram(program);
	glGetProgramiv(program, GL_LINK_STATUS, &success);
	if (success == GL_FALSE) {
		glGetProgramInfoLog(program, 65536, NULL, buffer);
		printf("着色器程序：%s\n", buffer);
	}

	glDeleteShader(vertex_shader);
	glDeleteShader(fragment_shader);

	glEnable(GL_BLEND);
	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

	MSG msg = {0};
	bool_t is_running = R_TRUE;
	while (is_running) {
		if (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {
			if (msg.message == WM_QUIT) is_running = R_FALSE;
			else {
				TranslateMessage(&msg);
				DispatchMessage(&msg);
			}
		}

		glClearColor(bg_r, bg_g, bg_b, 1.0f);
		glClear(GL_COLOR_BUFFER_BIT);

		if (tex != 0u) {
			glUseProgram(program);
			glBindVertexArray(vao);

			glActiveTexture(GL_TEXTURE0);
			glBindTexture(GL_TEXTURE_2D, tex);

			glUniform1i(glGetUniformLocation(program, "img"), 0);
			glDrawArrays(GL_TRIANGLES, 0, 6);
		}

		SwapBuffers(window_dc);
	}

	if (tex != 0u)
		glDeleteTextures(1, &tex);
	glDeleteProgram(program);
	glDeleteBuffers(1, &vbo);
	glDeleteVertexArrays(1, &vao);

	CoUninitialize();
	hash_table_destroy(&menu_funcs);
	return EXIT_SUCCESS;
}

void error_box(HWND parent, LPCTSTR info_str, ...) {
#ifndef UNICODE
	const char* pbuf = info_str;
#else
	int len = WideCharToMultiByte(CP_UTF8, 0, info_str, -1, NULL, 0, NULL, NULL);
	char* pbuf = (char*)malloc(len * sizeof(char));
	if (pbuf == NULL) {
		MessageBox(parent, TEXT("内存不足！"), TEXT("错误！"), MB_OK | MB_ICONERROR);
		return;
	}

	WideCharToMultiByte(CP_UTF8, 0, info_str, -1, pbuf, len, NULL, NULL);
	pbuf[len - 1] = 0;
#endif

	va_list args;
	va_start(args, info_str);
	vsprintf(cmbuf, pbuf, args);

#ifndef UNICODE
	char* target = cmbuf;
#else
	free(pbuf);
	len = MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, NULL, 0);
	wchar_t* wpbuf = (wchar_t*)malloc(len * sizeof(wchar_t));
	if (wpbuf == NULL) {
		MessageBox(parent, TEXT("内存不足！"), TEXT("错误！"), MB_OK | MB_ICONERROR);
		return;
	}

	MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, wpbuf, len);
	wpbuf[len - 1] = L'\0';

	wchar_t* target = wpbuf;
#endif

	MessageBox(parent, target, TEXT("错误！"), MB_OK | MB_ICONERROR);

#ifdef UNICODE
	free(wpbuf);
#endif
}

LRESULT CALLBACK window_proc(HWND h, UINT u, WPARAM w, LPARAM l) {
	switch (u) {
		case WM_ERASEBKGND: {
			return 1;
		}
		case WM_DESTROY: {
			destroy_gl_context();
			if (pFileOpen == NULL) {
				pFileOpen->lpVtbl->Release(pFileOpen);
				pFileOpen = NULL;
			}
			PostQuitMessage(0);
			break;
		}
		case WM_PAINT: {
			PAINTSTRUCT ps;
			HDC hdc = BeginPaint(h, &ps);
			FillRect(hdc, &ps.rcPaint, (HBRUSH)(COLOR_WINDOW + 1));
			EndPaint(h, &ps);
			break;
		}
		case WM_SIZE: {
			UINT width = LOWORD(l);
			UINT height = HIWORD(l);
			glViewport(0, 0, width, height);
			break;
		}
		case WM_COMMAND: {
			u64 id = w;

			//Assert: ret != NULL
			hash_table_get(&menu_funcs, id)(h);

			break;
		}
		case WM_KEYDOWN: {
			if (w == VK_ESCAPE) {
				DestroyWindow(h);
			}
			break;
		}
		case WM_CLOSE: {
			DestroyWindow(h);
			break;
		}
	}
	return DefWindowProc(h, u, w, l);
}

u32 big_endian(u8 a0, u8 a1, u8 a2, u8 a3) {
	return ((u32)a0 << 24) | ((u32)a1 << 16) | ((u32)a2 << 8) | (u32)a3;
}

byte_t* load_image(const char* path, int* width, int* height, int* channel, png_channel_type target_type, png_info* pi) {
	if (target_type > 4) return NULL;

	int len = MultiByteToWideChar(CP_UTF8, 0, path, -1, NULL, 0);
	wchar_t* wbuffer = (wchar_t*)malloc(len * sizeof(wchar_t));
	MultiByteToWideChar(CP_UTF8, 0, path, -1, wbuffer, len);
	wbuffer[len - 1] = L'\0';

	len = WideCharToMultiByte(CP_ACP, 0, wbuffer, -1, NULL, 0, NULL, NULL);
	char* true_path = (char*)malloc(len * sizeof(char));
	WideCharToMultiByte(CP_ACP, 0, wbuffer, -1, true_path, len, NULL, NULL);
	free(wbuffer);

	FILE* png_file = fopen(true_path, "rb");
	free(true_path);
	if (png_file == NULL) return NULL;
	
	fseek(png_file, 0, SEEK_END);
	size_t num_binary = ftell(png_file);
	fseek(png_file, 0, SEEK_SET);

	byte_t* data = (byte_t*)malloc(num_binary * sizeof(byte_t));
	if (data == NULL) {
		fclose(png_file);
		return NULL;
	}
	fread(data, sizeof(byte_t), num_binary, png_file);
	fclose(png_file);

	byte_t* res = load_image_by_memory(data, num_binary, width, height, channel, target_type, pi);
	free(data);
	return res;
}

byte_t* load_image_by_memory(const byte_t* data, const size_t num_binary, int* width, int* height, int* channel, png_channel_type target_type, png_info* pi) {
	static byte_t png_sign[8] = {0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a};
	for (int i = 0; i < 8; ++i) {
		if (data[i] != png_sign[i]) {
			return NULL;
		}
	}

	size_t num_chunk = 0;
	for (size_t i = 8; i < num_binary;) {
		u32 chunk_length = big_endian(data[i], data[i + 1], data[i + 2], data[i + 3]);
		i += 12 + chunk_length;
		num_chunk += 1;
	}
	chunk_t* chunks = (chunk_t*)malloc(num_chunk * sizeof(chunk_t));
	if (chunks == NULL) {
		return NULL;
	}

	for (size_t i = 8, chunk_index = 0; i < num_binary; ++chunk_index) {
		chunk_t* off_ptr = chunks + chunk_index;
		const byte_t* data_ofs = data + i;
		off_ptr->length = big_endian_u32(data_ofs);
		off_ptr->crc32_data = data_ofs + 4;
		off_ptr->type[0] = data_ofs[4];
		off_ptr->type[1] = data_ofs[5];
		off_ptr->type[2] = data_ofs[6];
		off_ptr->type[3] = data_ofs[7];
		off_ptr->data = data_ofs + 8;
		off_ptr->crc32 = big_endian_u32(data_ofs + 8 + off_ptr->length);
		i += 12 + off_ptr->length;
	}

	if (!compare_chunk_type(&chunks[0], "IHDR") || !compare_chunk_type(&chunks[num_chunk - 1], "IEND")) {
		free(chunks);
		return NULL;
	}

	float gamma = 1.0f;
	u32 image_width;
	u32 image_height;
	u8 bit_depth;

	enum {
		CT_GREY,
		CT_TRUECOLOR,
		CT_INDEX,
		CT_GREY_ALPHA,
		CT_TRUECOLOR_ALPHA,
	} color_type;
	enum {CM_DEFLATE} compress;
	enum {FM_0} filter;
	enum {LM_NONE, LM_ADAM7} interlace;

	u8array compress_data;
	bool_t success;
	u8array_create(&compress_data, &success);

	typedef struct {
		u8 r, g, b;
	} color_t;

	struct color_plane_t {
		size_t num_color;
		color_t* colors;
		bool_t has_alpha;
		byte_t* alphas;
	} *color_plane = NULL;

	if (!success) {
		free(chunks);
		return NULL;
	}

	for (int i = 0; i < num_chunk; ++i) {
		if (!verify_crc32(chunks[i].crc32_data, 4 + chunks[i].length, chunks[i].crc32)) {
			printf("CRC32错误！\n");
			free(chunks);
			return NULL;
		}

		if (compare_chunk_type(chunks + i, "IHDR")) {
			byte_t* ihdr_data = chunks[i].data;
			image_width = big_endian_u32(ihdr_data);
			image_height = big_endian_u32(ihdr_data + 4);
			bit_depth = ihdr_data[8];

			u8 b_color_type = ihdr_data[9];
			u8 b_compress = ihdr_data[10];
			u8 b_filter = ihdr_data[11];
			u8 b_interlace = ihdr_data[12];

			switch (b_color_type) {
				case 0:
					color_type = CT_GREY;
					if (bit_depth != 1 && bit_depth != 2 && bit_depth != 4 && bit_depth != 8 && bit_depth != 16) {
						free(chunks);
						return NULL;
					}
					*channel = 1;
					break;
				case 2:
					color_type = CT_TRUECOLOR;
					if (bit_depth != 8 && bit_depth != 16) {
						free(chunks);
						return NULL;
					}
					*channel = 3;
					break;
				case 3:
					color_type = CT_INDEX;
					if (bit_depth != 1 && bit_depth != 2 && bit_depth != 4 && bit_depth != 8) {
						free(chunks);
						return NULL;
					}
					break;
				case 4:
					color_type = CT_GREY_ALPHA;
					if (bit_depth != 8 && bit_depth != 16) {
						free(chunks);
						return NULL;
					}
					*channel = 2;
					break;
				case 6:
					color_type = CT_TRUECOLOR_ALPHA;
					if (bit_depth != 8 && bit_depth != 16) {
						free(chunks);
						return NULL;
					}
					*channel = 4;
					break;
				default:
					free(chunks);
					return NULL;
			}

			if (b_compress != 0) {
				free(chunks);
				return NULL;
			}
			else compress = CM_DEFLATE;

			if (b_filter != 0) {
				free(chunks);
				return NULL;
			}
			else filter = FM_0;

			if (b_interlace > 1) {
				free(chunks);
				return NULL;
			}
			else if (b_interlace == 0)
				interlace = LM_NONE;
			else
				interlace = LM_ADAM7;

			*width = image_width;
			*height = image_height;
		}
		else if (compare_chunk_type(chunks + i, "IEND")) {
			break;
		}
		else if (compare_chunk_type(chunks + i, "IDAT")) { //这里假设只有一帧数据
			byte_t* idat_data = chunks[i].data;
			for (size_t j = 0; j < chunks[i].length; ++j) {
				u8array_append(&compress_data, idat_data[j], &success);
				if (!success) {
					if (color_plane != NULL) {
						if (color_plane->alphas != NULL) free(color_plane->alphas);
						free(color_plane->colors);
						free(color_plane);
					}
					u8array_destroy(&compress_data);
					free(chunks);
					return NULL;
				}
			}
		}
		else if (compare_chunk_type(chunks + i, "PLTE")) {
			if (chunks[i].length % 3 != 0) {
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}

			if (color_type == CT_INDEX) {
				*channel = 3;
			}

			u32 nColor = 1 << bit_depth;
			if (nColor < chunks[i].length / 3) {
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}

			color_plane = (struct color_plane_t*)malloc(sizeof(struct color_plane_t));
			if (color_plane == NULL) {
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}

			color_plane->num_color = chunks[i].length / 3;
			color_plane->colors = (color_t*)malloc(color_plane->num_color * sizeof(color_t));
			if (color_plane->colors == NULL) {
				free(color_plane);
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}
			color_plane->has_alpha = R_FALSE;
			color_plane->alphas = NULL;

			for (int j = 0; j < color_plane->num_color; ++j) {
				byte_t* p = chunks[i].data + j * 3;
				color_plane->colors[j].r = p[0];
				color_plane->colors[j].g = p[1];
				color_plane->colors[j].b = p[2];
			}
		}
		else if (compare_chunk_type(chunks + i, "tRNS")) {
			if (color_plane != NULL) {
				if (chunks[i].length > color_plane->num_color) {
					free(color_plane->colors);
					free(color_plane);
					u8array_destroy(&compress_data);
					free(chunks);
					return NULL;
				}

				*channel = 4;
				color_plane->has_alpha = R_TRUE;
				color_plane->alphas = (byte_t*)malloc(color_plane->num_color * sizeof(byte_t));
				if (color_plane->alphas == NULL) {
					free(color_plane->colors);
					free(color_plane);
					u8array_destroy(&compress_data);
					free(chunks);
					return NULL;
				}
				memcpy(color_plane->alphas, chunks[i].data, chunks[i].length);
				for (int j = chunks[i].length; j < color_plane->num_color; ++j) {
					color_plane->alphas[j] = 0xff;
				}
			}
		}
		else if (compare_chunk_type(chunks + i, "gAMA")) {
			if (chunks[i].length != 4) {
				if (color_plane != NULL) {
					if (color_plane->alphas != NULL) free(color_plane->alphas);
					free(color_plane->colors);
					free(color_plane);
				}
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}

			gamma = (float)big_endian_u32(chunks[i].data) / 100000.0f;
		}
		else if (compare_chunk_type(chunks + i, "sRGB")) {
			if (chunks[i].length != 1) {
				if (color_plane != NULL) {
					if (color_plane->alphas != NULL) free(color_plane->alphas);
					free(color_plane->colors);
					free(color_plane);
				}
				u8array_destroy(&compress_data);
				free(chunks);
				return NULL;
			}

			//...
		}
	}

	if (color_type == CT_INDEX && color_plane == NULL) {
		u8array_destroy(&compress_data);
		free(chunks);
		return NULL;
	}

	if (pi != NULL) {
		pi->width = image_width;
		pi->height = image_height; 
		pi->channel = *channel;
		pi->bit_depth = bit_depth;
	}

	//while (u8array_is_empty(&compress_data)) {
	//	byte_t end_byte = u8array_get_back(&compress_data, &success);
	//	if (!success) 
	//		break;

	//	if (end_byte == 0x00) {
	//		u8array_pop(&compress_data, &success);
	//		if (!success) break;
	//	}
	//}
	//if (!success) {
	//	u8array_destroy(&compress_data);
	//	free(chunks);
	//	free(data);
	//	return NULL;
	//}

	byte_t* source_data;
	size_t source_data_len;
	byte_t* in_data = u8array_get_data(&compress_data);
	size_t in_len = u8array_get_size(&compress_data);
	if (compress == CM_DEFLATE) {
		source_data = zlib_deflate_decompress(in_data, in_len, &source_data_len);
	}
	else {}

	u8array_destroy(&compress_data);
	free(chunks);
	if (source_data == NULL) {
		return NULL;
	}
	
	size_t image_channel = *channel;
	byte_t* image_data = (byte_t*)malloc(image_width * image_height * image_channel * sizeof(byte_t));
	if (image_data == NULL) {
		return NULL;
	}

	if (filter == FM_0) {
		u8 ofs = 0;
		if (color_type == CT_INDEX) ofs = 1;
		else {
			ofs=  ceili(image_channel * bit_depth, 8);
		}

		if (interlace == LM_NONE) {
			u64 f_height = image_height;
			u64 f_width = ceil_u64(source_data_len, f_height);

			for (u32 i = 0; i < f_height; ++i) {
				byte_t* filte_line = source_data + i * f_width;
				u8 filte_type = filte_line[0];

				for (u32 j = 1; j < f_width; ++j) {
					if (filte_type == 0);
					else if (filte_type == 1) {
						u16 a = 0;
						if (j > ofs) a = filte_line[j - ofs];
						filte_line[j] += a;
					}
					else if (filte_type == 2) {
						u16 b = 0;
						if (i != 0) b = *(source_data + (i - 1) * f_width + j);
						filte_line[j] += b;
					}
					else if (filte_type == 3) {
						u16 a = 0, b = 0;
						if (j > ofs) a = filte_line[j - ofs];
						if (i != 0) b = *(source_data + (i - 1) * f_width + j);

						u8 k = ((a + b) >> 1) & 0xff;
						filte_line[j] += k;
					}
					else if (filte_type == 4) {
						u16 a = 0, b = 0, c = 0;
						if (j > ofs) a = filte_line[j - ofs];
						if (i != 0) b = *(source_data + (i - 1) * f_width + j);
						if (i != 0 && j > ofs) 
							c = *(source_data + (i - 1) * f_width + j - ofs);

						i16 p = (i16)a + (i16)b - (i16)c;
						i16 pa = p > (i16)a ? p - (i16)a : (i16)a - p;
						i16 pb = p > (i16)b ? p - (i16)b : (i16)b - p;
						i16 pc = p > (i16)c ? p - (i16)c : (i16)c - p;

						u8 d;
						if (pa <= pb && pa <= pc) d = a;
						else if (pb <= pc) d = b;
						else d = c;

						filte_line[j] += d;
					}
					else {
						zlib_deflate_free(source_data);
						if (color_plane != NULL) {
							if (color_plane->alphas != NULL) free(color_plane->alphas);
							free(color_plane->colors);
							free(color_plane);
						}
						return NULL;
					}
				}

				for (u32 j = 0; j < image_width; ++j) {
					for (u32 q = 0; q < image_channel && color_type != CT_INDEX; ++q) {
						byte_t* data_offset = image_data + (i * image_width + j) * image_channel + q;
						u8 scale_value = 0x00;
						u16 filte_value = 0x0000;
						switch (bit_depth) {
							case 1: {
								u8 v = *(filte_line + 1 + ((j * image_channel + q) >> 3));
								u8 k = 7 - ((j * image_channel + q) & 0x07);
								filte_value = (v >> k) & 0x01;
								break;
							}
							case 2: {
								u8 v = *(filte_line + 1 + ((j * image_channel + q) >> 2));
								u8 k = 6 - (((j * image_channel + q) & 0x03) << 1);
								filte_value = (v >> k) & 0x03;
								break;
							}
							case 4: {
								u8 v = *(filte_line + 1 + ((j * image_channel + q) >> 1));
								u8 k = 4 - (((j * image_channel + q) & 0x01) << 2);
								filte_value = (v >> k) & 0x0f;
								break;
							}
							case 8: {
								filte_value = *(filte_line + 1 + (j * image_channel + q));
								break;
							}
							case 16: {
								byte_t* ofs = filte_line + 1 + ((j * image_channel + q) << 1);
								u16 a = ofs[0];
								u16 b = ofs[1];
								filte_value = (a << 8) | b;
								break;
							}
						}
						
						switch (bit_depth) {
							case 1:
								scale_value = filte_value * 0xff;
								break;
							case 2:
								scale_value = filte_value * 85;
								break;
							case 4:
								scale_value = filte_value * 17;
								break;
							case 8:
								scale_value = filte_value;
								break;
							case 16:
								scale_value = filte_value >> 8;
								break;
						}

						*data_offset = scale_value;
					}

					if (color_type == CT_INDEX) {
						byte_t* data_offset = image_data + (i * image_width + j) * image_channel;
						u16 filte_value = 0x0000;
						switch (bit_depth) {
							case 1: {
								u8 v = *(filte_line + 1 + (j >> 3));
								u8 k = 7 - (j & 0x07);
								filte_value = (v >> k) & 0x01;
								break;
							}
							case 2: {
								u8 v = *(filte_line + 1 + (j >> 2));
								u8 k = 6 - ((j & 0x03) << 1);
								filte_value = (v >> k) & 0x03;
								break;
							}
							case 4: {
								u8 v = *(filte_line + 1 + (j >> 1));
								u8 k = 4 - ((j & 0x01) << 2);
								filte_value = (v >> k) & 0x0f;
								break;
							}
							case 8: {
								filte_value = *(filte_line + 1 + j);
								break;
							}
							case 16: {
								byte_t* ofs = filte_line + 1 + (j << 1);
								u16 a = ofs[0];
								u16 b = ofs[1];
								filte_value = (a << 8) | b;
								break;
							}
						}

						data_offset[0] = color_plane->colors[filte_value].r;
						data_offset[1] = color_plane->colors[filte_value].g;
						data_offset[2] = color_plane->colors[filte_value].b;
						if (color_plane->has_alpha)
							data_offset[3] = color_plane->alphas[filte_value];
					}
				}
			}
		}
		else if (interlace == LM_ADAM7) {
			byte_t* block = NULL;
			byte_t* curr = source_data;
			static u32 width_ofs_table[7][8] = {
				0, 1, 1, 1, 1, 1, 1, 1,
				0, 0, 0, 0, 0, 1, 1, 1,
				0, 1, 1, 1, 1, 2, 2, 2,
				0, 0, 0, 1, 1, 1, 1, 2,
				0, 1, 1, 2, 2, 3, 3, 4,
				0, 0, 1, 1, 2, 2, 3, 3,
				0, 1, 2, 3, 4, 5, 6, 7,
			};
			static u32 height_ofs_table[7][8] = {
				0, 1, 1, 1, 1, 1, 1, 1,
				0, 1, 1, 1, 1, 1, 1, 1,
				0, 0, 0, 0, 0, 1, 1, 1,
				0, 1, 1, 1, 1, 2, 2, 2,
				0, 0, 0, 1, 1, 1, 1, 2,
				0, 1, 1, 2, 2, 3, 3, 4,
				0, 0, 1, 1, 2, 2, 3, 3,
			};

			static u32 num_width[7] = {
				1, 1, 2, 2, 4, 4, 8,
			};
			static u32 num_height[7] = {
				1, 1, 1, 2, 2, 4, 4,
			};

			static u32 x_tan[7] = {
				8, 8, 4, 4, 2, 2, 1,
			};
			static u32 x_dis[7] = {
				0, 4, 0, 2, 0, 1, 0,
			};

			static u32 y_tan[7] = {
				8, 8, 8, 4, 4, 2, 2,
			};
			static u32 y_dis[7] = {
				0, 0, 4, 0, 2, 0, 1,
			};

			for (u32 l = 1; l <= 7; ++l) {
				/**
				 * 1 6 4 6 2 6 4 6
				 * 7 7 7 7 7 7 7 7
				 * 5 6 5 6 5 6 5 6
				 * 7 7 7 7 7 7 7 7
				 * 3 6 4 6 3 6 4 6
				 * 7 7 7 7 7 7 7 7
				 * 5 6 5 6 5 6 5 6
				 * 7 7 7 7 7 7 7 7
				 */
				u32 px_width, px_height;
				u64 width_index = image_width >> 3;
				u64 width_offset = image_width & 0x07;
				u32 height_index = image_height >> 3;
				u32 height_offset = image_height & 0x07;

				px_width = width_index * num_width[l - 1] + width_ofs_table[l - 1][width_offset];
				px_height = height_index * num_height[l - 1] + height_ofs_table[l - 1][height_offset];

				block = (byte_t*)malloc(px_width * px_height * image_channel * sizeof(byte_t));
				if (block == NULL) {
					zlib_deflate_free(source_data);
					if (color_plane != NULL) {
						if (color_plane->alphas != NULL) free(color_plane->alphas);
						free(color_plane->colors);
						free(color_plane);
					}
					return NULL;
				}

				u64 f_width;
				if (color_type != CT_INDEX) 
					f_width = ceil_u64(px_width * bit_depth * image_channel, 8);
				else f_width = ceil_u64(px_width * bit_depth, 8);

				for (u32 h = 0; h < px_height; ++h) {
					u8 filte_type = curr[0];
					for (u32 j = 1; j < f_width + 1; ++j) {
						if (filte_type == 0);
						else if (filte_type == 1) {
							u16 a = 0;
							if (j > ofs) a = curr[j - ofs];
							curr[j] += a;
						}
						else if (filte_type == 2) {
							u16 b = 0;
							if (h != 0) b = *(curr + j - (f_width + 1));
							curr[j] += b;
						}
						else if (filte_type == 3) {
							u16 a = 0, b = 0;
							if (j > ofs) a = curr[j - ofs];
							if (h != 0) b = *(curr + j - (f_width + 1));

							u8 k = ((a + b) >> 1) & 0xff;
							curr[j] += k;
						}
						else if (filte_type == 4) {
							u16 a = 0, b = 0, c = 0;
							if (j > ofs) a = curr[j - ofs];
							if (h != 0) b = *(curr + j - (f_width + 1));
							if (h != 0 && j > ofs) 
								c = *(curr + j - ofs - (f_width + 1));

							i16 p = (i16)a + (i16)b - (i16)c;
							i16 pa = p > (i16)a ? p - (i16)a : (i16)a - p;
							i16 pb = p > (i16)b ? p - (i16)b : (i16)b - p;
							i16 pc = p > (i16)c ? p - (i16)c : (i16)c - p;

							u8 d;
							if (pa <= pb && pa <= pc) d = a;
							else if (pb <= pc) d = b;
							else d = c;

							curr[j] += d;
						}
						else {
							zlib_deflate_free(source_data);
							free(block);
							if (color_plane != NULL) {
								if (color_plane->alphas != NULL) free(color_plane->alphas);
								free(color_plane->colors);
								free(color_plane);
							}
							return NULL;
						}
					}

					curr += 1;
					for (u32 j = 0; j < px_width; ++j) {
						for (u32 q = 0; q < image_channel && color_type != CT_INDEX; ++q) {
							u64 sum_bits = (j * image_channel + q) * bit_depth;
							u64 byte_index = sum_bits >> 3;
							u64 byte_offset = sum_bits & 0x07;
							u64 resv = bit_depth <= 8 ? 
								(curr[byte_index] >> (8 - bit_depth - byte_offset)) & ((1 << bit_depth) - 1) : 
								(((u64)curr[byte_index] << 8) | (u64)curr[byte_index]);
							
							u8 scale_value = 0x00;
							switch (bit_depth) {
								case 1:
									scale_value = resv * 0xff;
									break;
								case 2:
									scale_value = resv * 85;
									break;
								case 4:
									scale_value = resv * 17;
									break;
								case 8:
									scale_value = resv;
									break;
								case 16:
									scale_value = resv >> 8;
									break;
							}

							byte_t* blk = block + (h * px_width + j) * image_channel + q;
							*blk = scale_value;
						}

						if (color_type == CT_INDEX) {
							byte_t* blk = block + (h * px_width + j) * image_channel;
							u64 sum_bits = j * bit_depth;
							u64 byte_index = sum_bits >> 3;
							u64 byte_offset = sum_bits & 0x07;
							u16 filte_value = bit_depth <= 8 ? 
								(curr[byte_index] >> (8 - bit_depth - byte_offset)) & ((1 << bit_depth) - 1) : 
								(((u64)curr[byte_index] << 8) | (u64)curr[byte_index]);

							blk[0] = color_plane->colors[filte_value].r;
							blk[1] = color_plane->colors[filte_value].g;
							blk[2] = color_plane->colors[filte_value].b;
							if (color_plane->has_alpha)
								blk[3] = color_plane->alphas[filte_value];
						}
					}
					curr += f_width;
				}

				for (u32 i = 0; i < px_height; ++i) {
					for (u32 j = 0; j < px_width; ++j) {
						u32 target_x = x_tan[l - 1] * j + x_dis[l - 1];
						u32 target_y = y_tan[l - 1] * i + y_dis[l - 1];

						byte_t* target_pixel = image_data + (target_y * image_width + target_x) * image_channel;
						byte_t* source_pixel = block + (i * px_width + j) * image_channel;
						
						for (u32 q = 0; q < image_channel; ++q) {
							target_pixel[q] = source_pixel[q];
						}
					}
				}

				free(block);
				block = NULL;
			}
		}
		else {}
	}
	else {}
	
	zlib_deflate_free(source_data);
	if (color_plane != NULL) {
		if (color_plane->alphas != NULL) free(color_plane->alphas);
		free(color_plane->colors);
		free(color_plane);
	}

	if (gamma != 1.0f) {
		for (u64 i = 0; i < (u64)image_width * image_height * image_channel; ++i) {
			float color01 = (float)image_data[i] / 255.0f;
			float result01 = powf(color01, gamma);
			u8 target_byte = (u8)(result01 * 255.0f);
			image_data[i] = target_byte;
		}
	}

	if (target_type == PNG_DEFAULT || target_type == image_channel) {
		if (flip_image) {
			byte_t* result_data = (byte_t*)malloc(image_width * image_height * image_channel * sizeof(byte_t));
			if (result_data == NULL) {
				free(image_data);
				return NULL;
			}

			for (int h = 0; h < image_height; ++h) {
				memcpy(
					result_data + h * image_width * image_channel,
					image_data + (image_height - h - 1) * image_width * image_channel,
					image_width * image_channel
				);
			}
			free(image_data);
			return result_data;
		}
		else
			return image_data;
	}

	byte_t* target_data = NULL;
	size_t source_channel = image_channel;
	size_t target_channel = 0;
	if (target_type == PNG_GRAY) target_channel = 1;
	else if (target_type == PNG_GRAY_ALPHA) target_channel = 2;
	else if (target_type == PNG_RGB) target_channel = 3;
	else if (target_type == PNG_RGBA) target_channel = 4;
	target_data = (byte_t*)malloc(image_width * image_height * target_channel * sizeof(byte_t));
	if (target_data == NULL) {
		free_image(image_data);
		return NULL;
	}

	for (int i = 0; i < image_height; ++i) {
		for (int j = 0; j < image_width; ++j) {
			byte_t* ofs_target_data = target_data + (i * image_width + j) * target_channel;
			byte_t* ofs_source_data = image_data + (i * image_width + j) * source_channel;
			
			switch (target_type) {
				case PNG_GRAY:
					if (source_channel == 2)
						ofs_target_data[0] = ofs_source_data[0];
					else if (source_channel == 3 || source_channel == 4) {
						float r = ofs_source_data[0];
						float g = ofs_source_data[1];
						float b = ofs_source_data[2];

						ofs_target_data[0] = (byte_t)(0.299f * r + 0.587f * g + 0.114f * b);
					}
					break;
				case PNG_GRAY_ALPHA:
					if (source_channel == 1) {
						ofs_target_data[0] = ofs_source_data[0];
						ofs_target_data[1] = 0xff;
					}
					else if (source_channel == 3) {
						float r = ofs_source_data[0];
						float g = ofs_source_data[1];
						float b = ofs_source_data[2];

						ofs_target_data[0] = (byte_t)(0.299f * r + 0.587f * g + 0.114f * b);
						ofs_target_data[1] = 0xff;
					}
					else if (source_channel == 4) {
						float r = ofs_source_data[0];
						float g = ofs_source_data[1];
						float b = ofs_source_data[2];

						ofs_target_data[0] = (byte_t)(0.299f * r + 0.587f * g + 0.114f * b);
						ofs_target_data[1] = ofs_source_data[3];
					}
					break;
				case PNG_RGB:
					if (source_channel == 1 || source_channel == 2) {
						ofs_target_data[0] = ofs_source_data[0];
						ofs_target_data[1] = ofs_source_data[0];
						ofs_target_data[2] = ofs_source_data[0];
					}
					else if (source_channel == 4) {
						ofs_target_data[0] = ofs_source_data[1];
						ofs_target_data[1] = ofs_source_data[2];
						ofs_target_data[2] = ofs_source_data[3];
					}
					break;
				case PNG_RGBA:
					if (source_channel == 1) {
						ofs_target_data[0] = ofs_source_data[0];
						ofs_target_data[1] = ofs_source_data[0];
						ofs_target_data[2] = ofs_source_data[0];
						ofs_target_data[3] = 0xff;
					}
					else if (source_channel == 2) {
						ofs_target_data[0] = ofs_source_data[0];
						ofs_target_data[1] = ofs_source_data[0];
						ofs_target_data[2] = ofs_source_data[0];
						ofs_target_data[3] = ofs_source_data[1];
					}
					else if (source_channel == 3) {
						ofs_target_data[0] = ofs_source_data[0];
						ofs_target_data[1] = ofs_source_data[1];
						ofs_target_data[2] = ofs_source_data[2];
						ofs_target_data[3] = 0xff;
					}
					break;
			}
		}
	}

	*channel = target_channel;
	free_image(image_data);

	if (flip_image) {
		byte_t* result_data = (byte_t*)malloc(image_width * image_height * target_channel * sizeof(byte_t));
		if (result_data == NULL) {
			free(target_data);
			return NULL;
		}

		for (int h = 0; h < image_height; ++h) {
			memcpy(
				result_data + h * image_width * target_channel,
				target_data + (image_height - h - 1) * image_width * target_channel,
				image_width * target_channel
			);
		}
		
		free(target_data);
		return result_data;
	}
	else
		return target_data;
}

void free_image(byte_t* image_data) {
	free(image_data);
}

bool_t compare_chunk_type(chunk_t* pChunk, char type_str[]) {
	size_t len = strlen(type_str);
	if (len != 4) return R_FALSE;
	
	char* chunk_name = pChunk->type;
	return chunk_name[0] == type_str[0] && chunk_name[1] == type_str[1] && 
			chunk_name[2] == type_str[2] && chunk_name[3] == type_str[3];
}

u32 big_endian_u32(byte_t* ptr) {
	return big_endian(ptr[0], ptr[1], ptr[2], ptr[3]);
}

bool_t verify_crc32(byte_t* data, size_t data_len, u32 crc32) {
	const u32 code = 0xedb88320;
	u32 ans = 0xffffffff;

	for (size_t i = 0; i < data_len; ++i) {
		ans ^= (u32)data[i];
		for (size_t j = 0; j < 8; ++j) {
			if (ans & 1)
				ans = (ans >> 1) ^ code;
			else
				ans >>= 1;	
		}
	}

	u32 real_ans = ans ^ 0xffffffff;
	return real_ans == crc32;
}

void u8array_increase(u8array* arr, bool_t* success) {
	size_t new_capacity = arr->capacity << 1;
	byte_t* new_buffer = (byte_t*)malloc(new_capacity * sizeof(byte_t));
	if (new_buffer == NULL) {
		*success = R_FALSE;
		return;
	}

	memcpy(new_buffer, arr->buffer, arr->length);
	free(arr->buffer);
	arr->buffer = new_buffer;
	arr->capacity = new_capacity;
	*success = R_TRUE;
}

void u8array_create(u8array* arr, bool_t* success) {
	arr->capacity = 1;
	arr->length = 0;
	arr->buffer = (byte_t*)malloc(sizeof(byte_t));
	if (arr->buffer == NULL) {
		*success = R_FALSE;
	}
	else *success = R_TRUE;
}

void u8array_destroy(u8array* arr) {
	free(arr->buffer);
	arr->buffer = NULL;
	arr->capacity = arr->length = 0;
}

size_t u8array_get_size(const u8array* arr) {
	return arr->length;
}

byte_t u8array_get_back(const u8array* arr, bool_t* success) {
	if (u8array_is_empty(arr)) {
		*success = R_FALSE;
		return 0;
	}

	*success = R_TRUE;
	return arr->buffer[arr->length - 1];
}

byte_t u8array_get_byte_at(const u8array* arr, size_t index, bool_t* success) {
	if (index >= arr->length) {
		*success = R_FALSE;
		return 0;
	}

	*success = R_TRUE;
	return arr->buffer[index];
}

bool_t u8array_is_empty(const u8array* arr) {
	return arr->length == 0;
}

void u8array_append(u8array* arr, byte_t b, bool_t* success) {
	if (arr->length >= arr->capacity) {
		u8array_increase(arr, success);
		if (*success == R_FALSE) return;
	}

	arr->buffer[arr->length] = b;
	++(arr->length);
	*success = R_TRUE;
}

void u8array_pop(u8array* arr, bool_t* success) {
	if (u8array_is_empty(arr)) {
		*success = R_FALSE;
		return;
	}

	arr->length -= 1;
	*success = R_TRUE;
}

byte_t* u8array_get_data(const u8array* arr) {
	return arr->buffer;
}

u64 ceil_u64(u64 a, u64 b) {
	if (a % b == 0) return a / b;
	else return a / b + 1;
}

void bit_container_create(bit_container* bc, byte_t* data, size_t num_byte) {
	bc->buffer = data;
	bc->byte_length = num_byte;
	bc->bit_index = 0;
}

u8 bit_container_get_bit(bit_container* bc) {
	size_t byte_index = bc->bit_index >> 3;
	size_t offset = bc->bit_index & 0x07;
	u8 bit = (bc->buffer[byte_index] >> offset) & 0x01;
	++(bc->bit_index);
	return bit;
}

u8 bit_container_get_u8_lsb(bit_container* bc, size_t num_bit) {
	u8 res = 0x00;
	for (size_t i = 0; i < num_bit; ++i) {
		u8 bit = bit_container_get_bit(bc);
		res |= bit << i;
	}
	return res;
}

u16 bit_container_get_u16_lsb(bit_container* bc, size_t num_bit) {
	u16 res = 0x0000;
	for (size_t i = 0; i < num_bit; ++i) {
		u8 bit = bit_container_get_bit(bc);
		res |= (u16)bit << i;
	}
	return res;
}

u8 bit_container_get_u8_msb(bit_container* bc, size_t num_bit) {
	u8 res = 0x00;
	for (size_t i = 0; i < num_bit; ++i) {
		u8 bit = bit_container_get_bit(bc);
		res = (res << 1) | bit;
	}
	return res;
}

void bit_container_jump_maintain_bits(bit_container* bc) {
	if (bc->bit_index & 0x07) {
		bc->bit_index = ((bc->bit_index >> 3) + 1) << 3;
	}
}

bool_t bit_container_is_end(bit_container* bc) {
	return (bc->bit_index >> 3) >= bc->byte_length;
}

u16 bit_container_append_u16_msb(bit_container* bc, u16 num, u16 num_bit) {
	for (size_t i = 0; i < num_bit; ++i) {
		u16 bit = bit_container_get_bit(bc);
		num = (num << 1) | bit;
	}
	return num;
}

u16 bit_container_get_u16_msb(bit_container* bc, size_t num_bit) {
	u16 res = 0x0000;
	for (size_t i = 0; i < num_bit; ++i) {
		u16 bit = bit_container_get_bit(bc);
		res = (res << 1) | bit;
	}
	return res;
}

void huffman_tree_create(huffman_tree* huff) {
	huff->root = create_new_huffman_node();
}

void destroy_huffman_node(huffman_node_t* node) {
	if (node == NULL) return;

	huffman_node_t* left = node->left;
	huffman_node_t* right = node->right;
	free(node);
	
	destroy_huffman_node(left);
	destroy_huffman_node(right);
}

huffman_node_t* create_new_huffman_node() {
	huffman_node_t* pNode = (huffman_node_t*)malloc(sizeof(huffman_node_t));
	pNode->left = NULL;
	pNode->right = NULL;
	pNode->is_end = R_FALSE;
	pNode->value = 0;
	return pNode;
}

bool_t huffman_node_add_code(huffman_node_t* node, u16 code, u8 depth) {
	 if (node->is_end) {
		return R_FALSE;
	}
	else if (!depth) {
		node->value = code;
		node->is_end = R_TRUE;
		return R_TRUE;
	}
	else {
		if (node->left == NULL) {
			node->left = create_new_huffman_node();
		}
		bool_t res = huffman_node_add_code(node->left, code, depth - 1);
		if (res) return R_TRUE;

		if (node->right == NULL) {
			node->right = create_new_huffman_node();
		}
		res = huffman_node_add_code(node->right, code, depth - 1);
		if (res) return R_TRUE;
		else return R_FALSE;
	}
}

void huffman_tree_destroy(huffman_tree* huff) {
	destroy_huffman_node(huff->root);
	huff->root = NULL;
}

void huffman_tree_add_code(huffman_tree* huff, u16 code, u8 length) {
	huffman_node_add_code(huff->root, code, length);
}

huffman_node_t* huffman_tree_get_root(huffman_tree* huff) {
	return huff->root;
}

huffman_node_t* huffman_node_get_next_node(huffman_node_t* node, u8 curr_bit) {
	if (node == NULL) return NULL;
	if (curr_bit) return node->right;
	else return node->left;
}

byte_t* zlib_deflate_decompress(byte_t* in_data, size_t in_data_len, size_t* out_data_len) {
	static u32 basic_length[] = { //-257
		3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17,
		19, 23, 27, 31, 35, 43, 51, 59, 67, 83,
		99, 115, 131, 163, 195, 227, 258
	};
	static u32 length_extra_bit_number[] = {
		0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2,
		2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 5, 5, 5, 5,
		0
	};
	static u32 basic_distance[] = {
		1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49,
		65, 97, 129, 193, 257, 385, 513, 769, 1025,
		1537, 2049, 3073, 4097, 6145, 8193, 12289,
		16385, 24577
	};
	static u32 distance_extra_bit_number[] = {
		0, 0, 0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 
		6, 6, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 
		12, 12, 13, 13
	};
	static u8 code_sign[] = {
		16, 17, 18, 0, 8, 7, 9, 6, 10, 5, 11, 4, 12, 
		3, 13, 2, 14, 1, 15
	};
	static u8 code_start[] = {
		0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
		0, 3, 3, 11
	};

	u8 cmf = in_data[0];
	u8 flg = in_data[1];

	u8 cinfo = (cmf >> 4) & 0x0f;
	u8 cm = cmf & 0x0f;
	u8 flevel = (flg >> 6) & 0x03;
	u8 fdict = (flg >> 5) & 0x01;
	u8 fcheck = flg & 0x1f;

	if (cm != 8 || cinfo >= 8) return NULL;
	if ((((u16)cmf << 8) | flg) % 31 != 0) return NULL;
	u32 window_size = 1u << (cinfo + 8);

	size_t start_index = fdict ? 6 : 2;
	bit_container bc;
	bit_container_create(&bc, in_data + start_index, in_data_len - start_index);

	u8array result_data;
	bool_t success;
	u8array_create(&result_data, &success);
	if (!success) {
		return NULL;
	}

	while (1) {
		u8 bfinal = bit_container_get_bit(&bc);
		u8 btype = bit_container_get_u8_lsb(&bc, 2);

		if (btype == 0x00) {
			bit_container_jump_maintain_bits(&bc);
			u16 len = bit_container_get_u16_lsb(&bc, 16);
			u16 nlen = bit_container_get_u16_lsb(&bc, 16);
			
			if (nlen != (len ^ 0xffff)) {
				u8array_destroy(&result_data);
				return NULL;
			}

			for (u64 i = 0; i < len; ++i) {
				u8 byte = bit_container_get_u8_lsb(&bc, 8);
				u8array_append(&result_data, byte, &success);
				if (!success) {
					u8array_destroy(&result_data);
					return NULL;
				}
			}
		}
		else if (btype == 0x01) {
			while (1) {
				u16 head_bits = bit_container_get_u16_msb(&bc, 4);
				u16 target, sign_byte;
				if (head_bits <= 2) { //7
					target = bit_container_append_u16_msb(&bc, head_bits, 3);
					sign_byte = target + 0x100;
				}
				else if (head_bits <= 11) { //8
					target = bit_container_append_u16_msb(&bc, head_bits, 4);
					sign_byte = target - 0x30;
				}
				else {
					head_bits = bit_container_append_u16_msb(&bc, head_bits, 1);
					if (head_bits == 0x18) { //8
						target = bit_container_append_u16_msb(&bc, head_bits, 3);
						sign_byte = 280 + target - 0xc0;
					}
					else { //9
						target = bit_container_append_u16_msb(&bc, head_bits, 4);
						sign_byte = 0x90 + target - 0x190;
					}
				}

				if (sign_byte <= 255) {
					u8array_append(&result_data, (u8)sign_byte, &success);
					if (!success) {
						u8array_destroy(&result_data);
						return NULL;
					}
				}
				else if (sign_byte == 256) break;
				else if (sign_byte <= 285) {
					u32 length_code_offset = sign_byte - 257;
					u32 extra_length = bit_container_get_u8_lsb(&bc, length_extra_bit_number[length_code_offset]);
					u32 sum_length = basic_length[length_code_offset] + extra_length;

					u32 distance_code = bit_container_get_u8_msb(&bc, 5);
					if (distance_code == 30 || distance_code == 31) {
						u8array_destroy(&result_data);
						return NULL;
					}
					u32 extra_distance = bit_container_get_u16_lsb(&bc, distance_extra_bit_number[distance_code]);
					u32 sum_distance = basic_distance[distance_code] + extra_distance;

					if (u8array_get_size(&result_data) < sum_distance) {
						u8array_destroy(&result_data);
						return NULL;
					}

					u64 start_index = u8array_get_size(&result_data) - sum_distance;
					for (u64 i = 0; i < sum_length; ++i) {
						byte_t copy_byte = u8array_get_byte_at(&result_data, start_index + i % sum_distance, &success);
						if (!success) {
							u8array_destroy(&result_data);
							return NULL;
						}

						u8array_append(&result_data, copy_byte, &success);
						if (!success) {
							u8array_destroy(&result_data);
							return NULL;
						}
					}
				}
				else if (sign_byte == 286 || sign_byte == 287) {
					u8array_destroy(&result_data);
					return NULL;
				}
			}
		}
		else if (btype == 0x02) {
			u8 hlit = bit_container_get_u8_lsb(&bc, 5);
			u8 hdist = bit_container_get_u8_lsb(&bc, 5);
			u8 hclen = bit_container_get_u8_lsb(&bc, 4);

			u16 num_length_code = hlit + 257;
			u16 num_distance_code = hdist + 1;
			u16 num_code = hclen + 4;
			
			struct cl_t {
				u8 sign;
				u8 length;
			} code_lengths[20];
			for (int i = 0; i < 19; ++i) {
				code_lengths[i].sign = code_sign[i];
			}

			for (int i = 0; i < num_code; ++i) {
				u8 code_length = bit_container_get_u8_lsb(&bc, 3);
				code_lengths[i].length = code_length;
			}

			for (int i = 0; i < num_code; ++i) {
				u8 min_length = 0xff;
				u8 min_index = i;
				for (int j = i; j < num_code; ++j) {
					if (code_lengths[j].length < min_length) {
						min_length = code_lengths[j].length;
						min_index = j;
					}
					else if (code_lengths[j].length == min_length && 
						code_lengths[j].sign < code_lengths[min_index].sign) {
						min_index = j;
					}
				}

				for (int j = min_index; j > i; --j) {
					struct cl_t a = code_lengths[j];
					struct cl_t b = code_lengths[j - 1];
					code_lengths[j] = b;
					code_lengths[j - 1] = a;
				}
			}

			huffman_tree code_tree;
			huffman_tree_create(&code_tree);
			for (int i = 0; i < num_code; ++i) {
				if (code_lengths[i].length) {
					huffman_tree_add_code(&code_tree, code_lengths[i].sign, code_lengths[i].length);
				}
			}

			u8 length_distance_value[320];
			huffman_node_t* root = huffman_tree_get_root(&code_tree);
			for (int i = 0; i < num_length_code + num_distance_code;) {
				huffman_node_t* curr = root;
				while (!curr->is_end) {
					u8 bit = bit_container_get_bit(&bc);
					curr = huffman_node_get_next_node(curr, bit);
				}

				u8 sign = curr->value;
				u8 extra = 0;
				if (sign == 16) {
					extra = bit_container_get_u8_lsb(&bc, 2);
				}
				else if (sign == 17) {
					extra = bit_container_get_u8_lsb(&bc, 3);
				}
				else if (sign == 18) {
					extra = bit_container_get_u8_lsb(&bc, 7);
				}
				u8 num_loop = code_start[sign] + extra;

				if (sign == 16) {
					while (num_loop--) {
						length_distance_value[i] = length_distance_value[i - 1];
						++i;
					}
				}
				else if (sign == 17 || sign == 18) {
					while (num_loop--)
						length_distance_value[i++] = 0;
				}
				else {
					length_distance_value[i++] = sign;
				}
			}
			huffman_tree_destroy(&code_tree);

			struct lp_t {
				u16 length;
				u8 code_length;
			} length_pair[290];
			for (int i = 0; i < num_length_code; ++i) {
				length_pair[i].length = i;
				length_pair[i].code_length = length_distance_value[i];
			}

			struct dp_t {
				u8 distance;
				u8 code_length;
			} distance_pair[35];
			for (int i = 0; i < num_distance_code; ++i) {
				distance_pair[i].distance = i;
				distance_pair[i].code_length = length_distance_value[num_length_code + i];
			}

			for (int i = 0; i < num_length_code; ++i) {
				u8 min_length = 0xff;
				u16 min_index = i;
				for (int j = i; j < num_length_code; ++j) {
					if (length_pair[j].code_length < min_length) {
						min_length = length_pair[j].code_length;
						min_index = j;
					}
				}

				for (int j = min_index; j > i; --j) {
					struct lp_t a = length_pair[j];
					struct lp_t b = length_pair[j - 1];
					length_pair[j] = b;
					length_pair[j - 1] = a;
				}
			}

			for (int i = 0; i < num_distance_code; ++i) {
				u8 min_length = 0xff;
				u8 min_index = i;
				for (int j = i; j < num_distance_code; ++j) {
					if (distance_pair[j].code_length < min_length) {
						min_length = distance_pair[j].code_length;
						min_index = j;
					}
				}

				for (int j = min_index; j > i; --j) {
					struct dp_t a = distance_pair[j];
					struct dp_t b = distance_pair[j - 1];
					distance_pair[j] = b;
					distance_pair[j - 1] = a;
				}
			}

			huffman_tree length_tree, distance_tree;
			huffman_tree_create(&length_tree);
			huffman_tree_create(&distance_tree);
			for (int i = 0; i < num_length_code; ++i) {
				if (length_pair[i].code_length) {
					huffman_tree_add_code(&length_tree, length_pair[i].length, length_pair[i].code_length);
				}
			}
			for (int i = 0; i < num_distance_code; ++i) {
				if (distance_pair[i].code_length) {
					huffman_tree_add_code(&distance_tree, distance_pair[i].distance, distance_pair[i].code_length);
				}
			}

			huffman_node_t* length_root = huffman_tree_get_root(&length_tree);
			huffman_node_t* distance_root = huffman_tree_get_root(&distance_tree);
			while (1) {
				huffman_node_t* curr_length = length_root;
				huffman_node_t* curr_distance = distance_root;

				while (!curr_length->is_end) {
					u8 bit = bit_container_get_bit(&bc);
					curr_length = huffman_node_get_next_node(curr_length, bit);
				}

				u16 code = curr_length->value;
				if (code <= 255) {
					u8array_append(&result_data, (u8)code, &success);
					if (!success) {
						huffman_tree_destroy(&length_tree);
						huffman_tree_destroy(&distance_tree);
						u8array_destroy(&result_data);
						return NULL;
					}
				}
				else if (code == 256) break;
				else if (code <= 285) {
					u16 based_length = basic_length[code - 257];
					u8 extra_length = bit_container_get_u8_lsb(&bc, length_extra_bit_number[code - 257]);
					u16 sum_length = based_length + extra_length;

					while (!curr_distance->is_end) {
						u8 bit = bit_container_get_bit(&bc);
						curr_distance = huffman_node_get_next_node(curr_distance, bit);
					}

					u16 distance_index = curr_distance->value;
					u32 based_distance = basic_distance[distance_index];
					u32 extra_distance = bit_container_get_u16_lsb(&bc, distance_extra_bit_number[distance_index]);
					u32 sum_distance = based_distance + extra_distance;

					if (u8array_get_size(&result_data) < sum_distance) {
							huffman_tree_destroy(&length_tree);
							huffman_tree_destroy(&distance_tree);
							u8array_destroy(&result_data);
							return NULL;
					}

					u64 start_index = u8array_get_size(&result_data) - sum_distance;
					for (u64 i = 0; i < sum_length; ++i) {
						u32 target_index = start_index + i % sum_distance;
						byte_t b = u8array_get_byte_at(&result_data, target_index, &success);
						if (!success) {
							huffman_tree_destroy(&length_tree);
							huffman_tree_destroy(&distance_tree);
							u8array_destroy(&result_data);
							return NULL;
						}
						u8array_append(&result_data, b, &success);
						if (!success) {
							huffman_tree_destroy(&length_tree);
							huffman_tree_destroy(&distance_tree);
							u8array_destroy(&result_data);
							return NULL;
						}
					}
				}
				else {
					huffman_tree_destroy(&length_tree);
					huffman_tree_destroy(&distance_tree);
					u8array_destroy(&result_data);
					return NULL;
				}
			}

			huffman_tree_destroy(&length_tree);
			huffman_tree_destroy(&distance_tree);
		}
		else {
			u8array_destroy(&result_data);
			return NULL;
		}
		
		if (bfinal) {
			bit_container_jump_maintain_bits(&bc);
			break;
		}
	}

	u8 a1 = bit_container_get_u8_lsb(&bc, 8);
	u8 a2 = bit_container_get_u8_lsb(&bc, 8);
	u8 a3 = bit_container_get_u8_lsb(&bc, 8);
	u8 a4 = bit_container_get_u8_lsb(&bc, 8);
	u32 adler32 = big_endian(a1, a2, a3, a4);
	u32 s1 = 1, s2 = 0;
	u64 num_bytes = u8array_get_size(&result_data);
	for (u64 i = 0; i < num_bytes; ++i) {
		byte_t k = u8array_get_byte_at(&result_data, i, &success);
		if (!success) {
			u8array_destroy(&result_data);
			return NULL;
		}
		s1 = (s1 + k) % 65521;
		s2 = (s1 + s2) % 65521;
	}
	u32 adler32_calc = (s2 << 16) | s1;
	if (adler32 != adler32_calc) {
		u8array_destroy(&result_data);
		return NULL;
	}

	byte_t* dat = (byte_t*)malloc(num_bytes * sizeof(size_t));
	if (dat == NULL) {
		u8array_destroy(&result_data);
		return NULL;
	}
	memcpy(dat, u8array_get_data(&result_data), num_bytes);
	u8array_destroy(&result_data);

	*out_data_len = num_bytes;
	return dat;
}

void zlib_deflate_free(byte_t* data) {
	free(data);
}

bool_t create_gl_context() {
	window_dc = GetDC(window);
	if (window_dc == NULL) return R_FALSE;

	PIXELFORMATDESCRIPTOR pfd;
	ZeroMemory(&pfd, sizeof(PIXELFORMATDESCRIPTOR));
	pfd.nSize = sizeof(PIXELFORMATDESCRIPTOR);
	pfd.nVersion = 1;
	pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
	pfd.iPixelType = PFD_TYPE_RGBA;
	pfd.cColorBits = 32;
	pfd.cDepthBits = 24;
	pfd.cStencilBits = 8;
	pfd.iLayerType = PFD_MAIN_PLANE;

	int fmt = ChoosePixelFormat(window_dc, &pfd);
	if (fmt == 0) {
		return R_FALSE;
	}

	if (!SetPixelFormat(window_dc, fmt, &pfd)) {
		return R_FALSE;
	}

	HGLRC temp = wglCreateContext(window_dc);
	if (temp == NULL) return R_FALSE;

	if (!wglMakeCurrent(window_dc, temp)) {
		wglDeleteContext(temp);
		return R_FALSE;
	}

	PFNWGLCREATECONTEXTATTRIBSARBPROC wglCreateContextAttribsARB = (PFNWGLCREATECONTEXTATTRIBSARBPROC)wglGetProcAddress("wglCreateContextAttribsARB");
	if (wglCreateContextAttribsARB == NULL) {
		wglDeleteContext(temp);
		return R_FALSE;
	}

	const int attribs[] = {
		WGL_CONTEXT_MAJOR_VERSION_ARB, 3,
		WGL_CONTEXT_MINOR_VERSION_ARB, 3,
		WGL_CONTEXT_PROFILE_MASK_ARB, WGL_CONTEXT_CORE_PROFILE_BIT_ARB,
		0
	};
	window_glrc = wglCreateContextAttribsARB(window_dc, NULL, attribs);
	if (window_glrc == NULL) {
		printf("%u\n", GetLastError());
		return R_FALSE;
	}

	wglMakeCurrent(NULL, NULL);
	wglDeleteContext(temp);

	if (!wglMakeCurrent(window_dc, window_glrc)) {
		return R_FALSE;
	}
	return R_TRUE;
}

void destroy_gl_context() {
	if (window_glrc != NULL) {
		wglMakeCurrent(NULL, NULL);
		wglDeleteContext(window_glrc);
		window_glrc = NULL;
	}
	if (window_dc != NULL) {
		ReleaseDC(window, window_dc);
		window_dc = NULL;
	}
}

void* gl_get_proc_address(const char* func_name) {
	void* func = wglGetProcAddress(func_name);
	if (func == NULL) {
		HMODULE gl_lib = LoadLibrary(TEXT("opengl32.dll"));
		if (gl_lib == NULL) return NULL;
		func = GetProcAddress(gl_lib, func_name);
	}
	return func;
}

void generate_gl_functions() {
	glGetString = (PFNGLGETSTRINGPROC)gl_get_proc_address("glGetString");
	if (glGetString == NULL) {
		printf("OpenGL函数加载失败！");
		return;
	}
	printf("%s\n", glGetString(GL_VERSION));
	
	glViewport = (PFNGLVIEWPORTPROC)gl_get_proc_address("glViewport");
	glClearColor = (PFNGLCLEARCOLORPROC)gl_get_proc_address("glClearColor");
	glClear = (PFNGLCLEARPROC)gl_get_proc_address("glClear");
	glGenVertexArrays = (PFNGLGENVERTEXARRAYSPROC)gl_get_proc_address("glGenVertexArrays");
	glGenBuffers = (PFNGLGENBUFFERSPROC)gl_get_proc_address("glGenBuffers");
	glBindVertexArray = (PFNGLBINDVERTEXARRAYPROC)gl_get_proc_address("glBindVertexArray");
	glBindBuffer = (PFNGLBINDBUFFERPROC)gl_get_proc_address("glBindBuffer");
	glDeleteVertexArrays = (PFNGLDELETEVERTEXARRAYSPROC)gl_get_proc_address("glDeleteVertexArrays");
	glDeleteBuffers = (PFNGLDELETEBUFFERSPROC)gl_get_proc_address("glDeleteBuffers");
	glBufferData = (PFNGLBUFFERDATAPROC)gl_get_proc_address("glBufferData");
	glGetError = (PFNGLGETERRORPROC)gl_get_proc_address("glGetError");
	glVertexAttribPointer = (PFNGLVERTEXATTRIBPOINTERPROC)gl_get_proc_address("glVertexAttribPointer");
	glEnableVertexAttribArray = (PFNGLENABLEVERTEXATTRIBARRAYPROC)gl_get_proc_address("glEnableVertexAttribArray");
	glCreateShader = (PFNGLCREATESHADERPROC)gl_get_proc_address("glCreateShader");
	glDeleteShader = (PFNGLDELETESHADERPROC)gl_get_proc_address("glDeleteShader");
	glShaderSource = (PFNGLSHADERSOURCEPROC)gl_get_proc_address("glShaderSource");
	glCompileShader = (PFNGLCOMPILESHADERPROC)gl_get_proc_address("glCompileShader");
	glCreateProgram = (PFNGLCREATEPROGRAMPROC)gl_get_proc_address("glCreateProgram");
	glDeleteProgram = (PFNGLDELETEPROGRAMPROC)gl_get_proc_address("glDeleteProgram");
	glAttachShader = (PFNGLATTACHSHADERPROC)gl_get_proc_address("glAttachShader");
	glLinkProgram = (PFNGLLINKPROGRAMPROC)gl_get_proc_address("glLinkProgram");
	glUseProgram = (PFNGLUSEPROGRAMPROC)gl_get_proc_address("glUseProgram");
	glGetShaderiv = (PFNGLGETSHADERIVPROC)gl_get_proc_address("glGetShaderiv");
	glGetShaderInfoLog = (PFNGLGETSHADERINFOLOGPROC)gl_get_proc_address("glGetShaderInfoLog");
	glGetProgramiv = (PFNGLGETPROGRAMIVPROC)gl_get_proc_address("glGetProgramiv");
	glGetProgramInfoLog = (PFNGLGETPROGRAMINFOLOGPROC)gl_get_proc_address("glGetProgramInfoLog");
	glDrawArrays = (PFNGLDRAWARRAYSPROC)gl_get_proc_address("glDrawArrays");
	glGenTextures = (PFNGLGENTEXTURESPROC)gl_get_proc_address("glGenTextures");
	glDeleteTextures = (PFNGLDELETETEXTURESPROC)gl_get_proc_address("glDeleteTextures");
	glBindTexture = (PFNGLBINDTEXTUREPROC)gl_get_proc_address("glBindTexture");
	glTexParameteri = (PFNGLTEXPARAMETERIPROC)gl_get_proc_address("glTexParameteri");
	glTexImage2D = (PFNGLTEXIMAGE2DPROC)gl_get_proc_address("glTexImage2D");
	glActiveTexture = (PFNGLACTIVETEXTUREPROC)gl_get_proc_address("glActiveTexture");
	glUniform1i = (PFNGLUNIFORM1IPROC)gl_get_proc_address("glUniform1i");
	glGetUniformLocation = (PFNGLGETUNIFORMLOCATIONPROC)gl_get_proc_address("glGetUniformLocation");
	glEnable = (PFNGLENABLEPROC)gl_get_proc_address("glEnable");
	glBlendFunc = (PFNGLBLENDFUNCPROC)gl_get_proc_address("glBlendFunc");
	glTexSubImage2D = (PFNGLTEXSUBIMAGE2D)gl_get_proc_address("glTexSubImage2D");
}

HMENU get_menu_bar() {
	HMENU main_menu = CreateMenu();

	HMENU file_menu = CreatePopupMenu();
	HMENU image_menu = CreatePopupMenu();

	HMENU display_menu = CreatePopupMenu();	
	interpolation_menu = CreatePopupMenu();

	HMENU help_menu = CreatePopupMenu();

	AppendMenu(image_menu, MF_STRING, IDM_INFO, TEXT("信息"));
	AppendMenu(image_menu, MF_STRING, IDM_NAME, TEXT("图片名"));

	AppendMenu(file_menu, MF_POPUP, (UINT_PTR)image_menu, TEXT("图片"));
	AppendMenu(file_menu, MF_STRING, IDM_SELECT, TEXT("选择图片"));
	AppendMenu(file_menu, MF_STRING, IDM_QUIT, TEXT("退出"));

	AppendMenu(interpolation_menu, MF_STRING, IDM_NEAREST, TEXT("最近邻"));
	AppendMenu(interpolation_menu, MF_STRING, IDM_LINEAR, TEXT("线性"));

	AppendMenu(display_menu, MF_STRING, IDM_DEFAULT, TEXT("默认缩放"));
	AppendMenu(display_menu, MF_POPUP, (UINT_PTR)interpolation_menu, TEXT("插值方式"));

	AppendMenu(help_menu, MF_STRING, IDM_OPERATION, TEXT("操作"));
	AppendMenu(help_menu, MF_STRING, IDM_INTRODUCE, TEXT("介绍"));

	AppendMenu(main_menu, MF_POPUP, (UINT_PTR)file_menu, TEXT("文件"));
	AppendMenu(main_menu, MF_POPUP, (UINT_PTR)display_menu, TEXT("显示"));
	AppendMenu(main_menu, MF_POPUP, (UINT_PTR)help_menu, TEXT("帮助"));

	CheckMenuRadioItem(interpolation_menu, IDM_NEAREST, IDM_LINEAR, IDM_NEAREST, MF_BYCOMMAND);

	hash_table_add(&menu_funcs, IDM_INFO, mo_info);
	hash_table_add(&menu_funcs, IDM_NAME, mo_get_name);
	hash_table_add(&menu_funcs, IDM_SELECT, mo_select);
	hash_table_add(&menu_funcs, IDM_QUIT, mo_quit);
	hash_table_add(&menu_funcs, IDM_NEAREST, mo_nearest);
	hash_table_add(&menu_funcs, IDM_LINEAR, mo_linear);
	hash_table_add(&menu_funcs, IDM_DEFAULT, mo_default_scale);
	hash_table_add(&menu_funcs, IDM_OPERATION, mo_operation);
	hash_table_add(&menu_funcs, IDM_INTRODUCE, mo_introduce);

	return main_menu;
}

void hash_table_create(hash_table* ht, bool_t* success) {
	ht->capacity = 20;
	ht->buffer = (hash_pair*)malloc(ht->capacity * sizeof(hash_pair));
	if (ht->buffer == NULL) {
		*success = R_FALSE;
		return;
	}

	for (int i = 0; i < ht->capacity; ++i) {
		ht->buffer[i] = (hash_pair){0, NULL};
	}
	*success = R_TRUE;
}

void hash_table_destroy(hash_table* ht) {
	ht->capacity = 0;
	free(ht->buffer);
	ht->buffer = NULL;
}

void hash_table_add(hash_table* ht, u64 id, PFN_MENU_OPERATOR func) {
	u64 i = id % ht->capacity;
	while (1) {
		if (ht->buffer[i].id == 0) {
			ht->buffer[i].id = id;
			ht->buffer[i].func = func;
			break;
		}
		else {
			i = (i + 1) % ht->capacity;
			if (i == id % ht->capacity) {
				break;
			}
		}
	}
}

PFN_MENU_OPERATOR hash_table_get(hash_table* ht, u64 id) {
	u64 i = id % ht->capacity;
	while (1) {
		if (ht->buffer[i].id == id) return ht->buffer[i].func;
		else {
			i = (i + 1) % ht->capacity;
			if (i == id % ht->capacity) return NULL;
		}
	}
}

void mo_info(HWND parent) {
	if (tex == 0) {
		error_box(parent, TEXT("当前没有图片"));
		return;
	}

	info_box(parent,
		"宽度：%d，高度：%d\n"
		"通道：%d，位深：%d",
	pi.width, pi.height, pi.channel, pi.bit_depth);
}

void mo_get_name(HWND parent) {
	int last_index = -1;
	int path_len = strlen(png_path); //assert: path_len < 65536

	for (int i = path_len - 1; i >= 0; --i) {
		if (png_path[i] == '/' || png_path[i] == '\\') {
			last_index = i;
			break;
		}
	}

	if (last_index == -1)
		error_box(parent, TEXT("当前没有图片"));
	else {
		char buf[1024];
		for (int i = last_index + 1; i < path_len; ++i) {
			buf[i - last_index - 1] = png_path[i];
		}
		buf[path_len - last_index - 1] = '\0';
		message_box(parent, "图片名：%s", buf);
	}
}

void mo_select(HWND parent) {
	HRESULT hr;

	hr = pFileOpen->lpVtbl->Show(pFileOpen, parent);
	if (SUCCEEDED(hr)) {
		IShellItem* pItem;
		hr = pFileOpen->lpVtbl->GetResult(pFileOpen, &pItem);
		if (SUCCEEDED(hr)) {
			PTSTR new_file_path;
			hr = pItem->lpVtbl->GetDisplayName(pItem, SIGDN_FILESYSPATH, &new_file_path);
			if (SUCCEEDED(hr)) {
				int len = WideCharToMultiByte(CP_UTF8, 0, new_file_path, -1, NULL, 0, NULL, NULL);
				if (len >= 65536) {
					error_box(parent, TEXT("无法打开文件！"));
				}
				else {
					char* buffer = (char*)malloc(len * sizeof(char));
					WideCharToMultiByte(CP_UTF8, 0, new_file_path, -1, buffer, len, NULL, NULL);
					buffer[len - 1] = '\0';
					memcpy(png_path, buffer, len);

					int width, height, channel;
					byte_t* png_data = load_image(png_path, &width, &height, &channel, PNG_RGBA, &pi);
					if (png_data == NULL) {
						error_box(parent, TEXT("PNG图片加载错误，不存在：%s！\n"), png_path);
					}
					else {
						if (tex == 0) {
							glGenTextures(1, &tex);
							glBindTexture(GL_TEXTURE_2D, tex);
							
							glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
							glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
							glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, is_nearest ? GL_NEAREST : GL_LINEAR);
							glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, is_nearest ? GL_NEAREST : GL_LINEAR);
						}

						glBindTexture(GL_TEXTURE_2D, tex);
						glTexImage2D(
							GL_TEXTURE_2D,
							0,
							GL_RGBA,
							width, height,
							GL_FALSE,
							GL_RGBA,
							GL_UNSIGNED_BYTE,
							png_data
						);
						free_image(png_data);
						glBindTexture(GL_TEXTURE_2D, 0);
						mo_default_scale(parent);
					}
				}
			}
			pItem->lpVtbl->Release(pItem);
		}
	}
}

void mo_quit(HWND parent) {
	DestroyWindow(parent);
}

void mo_default_scale(HWND parent) {
	BOOL z = IsZoomed(parent);
	if (z) {
		WINDOWPLACEMENT wp;
		wp.length = sizeof(WINDOWPLACEMENT);
		if (GetWindowPlacement(parent, &wp)) {
			wp.showCmd = SW_SHOWNORMAL;
			SetWindowPlacement(parent, &wp);
		}
	}

	HWND desktop = GetDesktopWindow();
	RECT desk_rect;
	GetClientRect(desktop, &desk_rect);
	int desk_w = desk_rect.right - desk_rect.left;
	int desk_h = desk_rect.bottom - desk_rect.top;

	int source_width;
	int source_height;

	if (tex != 0U) {
		float scale_x = 1;
		float scale_y = 1;
		
		source_width = pi.width;
		if (source_width >= desk_w - 200) scale_x = (float)(desk_w - 200) / source_width;
		else if (source_width <= 400) scale_x = ceili(400, source_width);

		source_height = pi.height;
		if (source_height >= desk_h - 200) scale_y = (float)(desk_h - 200) / source_height;
		else if (source_height <= 400) scale_y = ceili(400, source_height);

		float scale = scale_x > scale_y ? scale_y : scale_x;
		source_width *= scale;
		source_height *= scale;
	}
	else {
		source_width = 1200;
		source_height = 800;
	}

	RECT client_rect = {0, 0, source_width, source_height};
	AdjustWindowRect(&client_rect, WS_OVERLAPPEDWINDOW, TRUE);

	int real_w = client_rect.right - client_rect.left;
	int real_h = client_rect.bottom - client_rect.top;

	SetWindowPos(parent, NULL, 0, 0, real_w, real_h, SWP_NOMOVE | SWP_NOZORDER);
}

void mo_nearest(HWND parent) {
	if (tex != 0u) {
		glBindTexture(GL_TEXTURE_2D, tex);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
	}

	is_nearest = R_TRUE;
	CheckMenuRadioItem(interpolation_menu, IDM_NEAREST, IDM_LINEAR, IDM_NEAREST, MF_BYCOMMAND);
}

void mo_linear(HWND parent) {
	if (tex != 0u) {
		glBindTexture(GL_TEXTURE_2D, tex);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
		glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
	}

	is_nearest = R_FALSE;
	CheckMenuRadioItem(interpolation_menu, IDM_NEAREST, IDM_LINEAR, IDM_LINEAR, MF_BYCOMMAND);
}

void mo_operation(HWND parent) {
	message_box(parent,
		"-h/--help\t\t显示帮助\n"
		"<PNG文件路径>\t显示PNG\n"
		"-b byte byte byte\t设置背景颜色\n"
		"-in\t\t使用最近邻插值\n"
		"-il\t\t使用线性插值"
	);
}

void mo_introduce(HWND parent) {
	info_box(parent,
		"一个PNG图片查看器，只能查看PNG图片\n"
		"作者：Aqua Senckstae。"
	);
}

void message_box(HWND parent, const char* message, ...) {
	va_list args;
	va_start(args, message);
	vsprintf(cmbuf, message, args);

#ifdef UNICODE
	int len = MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, NULL, 0);
	wchar_t* wbuffer = (wchar_t*)malloc(len * sizeof(wchar_t));
	if (wbuffer == NULL) {
		MessageBox(parent, TEXT("内存不足！"), TEXT("错误！"), MB_OK | MB_ICONERROR);
		return;
	}

	MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, wbuffer, len);
	wbuffer[len - 1] = L'\0';

	MessageBox(parent, wbuffer, TEXT("信息"), MB_OK);
	free(wbuffer);
#else
	MessageBox(parent, cmbuf, TEXT("信息"), MB_OK);
#endif
}

int ceili(int a, int b) {
	if (a % b == 0) return a / b;
	else return a / b + 1;
}

void info_box(HWND parent, const char* message, ...) {
	va_list args;
	va_start(args, message);
	vsprintf(cmbuf, message, args);

#ifdef UNICODE
	int len = MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, NULL, 0);
	wchar_t* wbuffer = (wchar_t*)malloc(len * sizeof(wchar_t));
	if (wbuffer == NULL) {
		MessageBox(parent, TEXT("内存不足！"), TEXT("错误！"), MB_OK | MB_ICONERROR);
		return;
	}

	MultiByteToWideChar(CP_UTF8, 0, cmbuf, -1, wbuffer, len);
	wbuffer[len - 1] = L'\0';

	MessageBox(parent, wbuffer, TEXT("信息"), MB_OK | MB_ICONINFORMATION);
	free(wbuffer);
#else
	MessageBox(parent, cmbuf, TEXT("信息"), MB_OK);
#endif
}
