#ifndef DIFFCHECK_PLACEHOLDER
#define DIFFCHECK_PLACEHOLDER 0
#endif
#include <init.c>
#include <getargs.c>
#include <getargsfast.c>
#include <int_ops.c>
#include <float_ops.c>
#include <str_ops.c>
#include <bytes_ops.c>
#include <list_ops.c>
#include <dict_ops.c>
#include <set_ops.c>
#include <tuple_ops.c>
#include <exc_ops.c>
#include <misc_ops.c>
#include <locks.c>
#include <generic_ops.c>
#include <pythonsupport.c>
#include <function_wrapper.c>
#include "__native_typed_envs.h"
#include "__native_internal_typed_envs.h"
static PyMethodDef typed_envsmodule_methods[] = {
    {"create_env", (PyCFunction)CPyPy_typed_envs___create_env, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("create_env(name, typ, default, *init_args, string_converter=None, verbose=True, **init_kwargs)\n--\n\n") /* docstring */},
    {NULL, NULL, 0, NULL}
};

static int CPyExec_typed_envs__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_typed_envs__internal, "__name__");
    CPyStatic_typed_envs___globals = PyModule_GetDict(CPyModule_typed_envs__internal);
    if (unlikely(CPyStatic_typed_envs___globals == NULL))
        goto fail;
    char result = CPyDef_typed_envs_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_typed_envs__internal);
    Py_CLEAR(modname);
    return -1;
}
int CPyExec_typed_envs(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_typed_envs__impl, &CPyImportState_typed_envs, &CPyModule_typed_envs);
}
static struct PyModuleDef typed_envsmodule = {
    PyModuleDef_HEAD_INIT,
    "typed_envs",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    typed_envsmodule_methods,
    NULL,
};

PyObject *CPyInitOnly_typed_envs(void)
{
    if (CPyModule_typed_envs__internal) {
        Py_INCREF(CPyModule_typed_envs__internal);
        return CPyModule_typed_envs__internal;
    }
    CPyModule_typed_envs__internal = PyModule_Create(&typed_envsmodule);
    return CPyModule_typed_envs__internal;
}

PyObject *CPyInit_typed_envs(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_typed_envs__internal) {
        Py_INCREF(CPyModule_typed_envs__internal);
        return CPyModule_typed_envs__internal;
    }
    CPyModule_typed_envs__internal = PyModule_Create(&typed_envsmodule);
    if (unlikely(CPyModule_typed_envs__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("typed_envs");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "typed_envs__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-314-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 1;
    rv = CPyImport_SetDunderAttrs(CPyModule_typed_envs__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_typed_envs__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_typed_envs__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_typed_envs(CPyModule_typed_envs__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_typed_envs__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("typed_envs");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_typed_envs__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

PyObject *CPyDef_typed_envs___create_env(PyObject *cpy_r_name, PyObject *cpy_r_typ, PyObject *cpy_r_default, PyObject *cpy_r_init_args, PyObject *cpy_r_string_converter, char cpy_r_verbose, PyObject *cpy_r_init_kwargs) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    CPyPtr cpy_r_r7;
    CPyPtr cpy_r_r8;
    CPyPtr cpy_r_r9;
    CPyPtr cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    int32_t cpy_r_r16;
    char cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    if (cpy_r_string_converter != NULL) goto CPyL14;
    cpy_r_r0 = Py_None;
    cpy_r_string_converter = cpy_r_r0;
CPyL2: ;
    if (cpy_r_verbose != 2) goto CPyL4;
    cpy_r_verbose = 1;
CPyL4: ;
    cpy_r_r1 = CPyStatic_typed_envs___globals;
    cpy_r_r2 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'default_factory' */
    cpy_r_r3 = CPyDict_GetItem(cpy_r_r1, cpy_r_r2);
    if (unlikely(cpy_r_r3 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL15;
    }
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'create_env' */
    cpy_r_r5 = CPyObject_GetAttr(cpy_r_r3, cpy_r_r4);
    CPy_DECREF(cpy_r_r3);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL15;
    }
    cpy_r_r6 = PyList_New(3);
    if (unlikely(cpy_r_r6 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL16;
    }
    cpy_r_r7 = (CPyPtr)((CPyPtr)cpy_r_r6 + offsetof(PyListObject, ob_item));
    cpy_r_r8 = *(CPyPtr *)cpy_r_r7;
    CPy_INCREF(cpy_r_name);
    *(PyObject * *)cpy_r_r8 = cpy_r_name;
    CPy_INCREF(cpy_r_typ);
    cpy_r_r9 = (CPyPtr)((uint64_t)cpy_r_r8 + (uint64_t)8);
    *(PyObject * *)cpy_r_r9 = cpy_r_typ;
    CPy_INCREF(cpy_r_default);
    cpy_r_r10 = (CPyPtr)((uint64_t)cpy_r_r8 + (uint64_t)16);
    *(PyObject * *)cpy_r_r10 = cpy_r_default;
    cpy_r_r11 = CPyList_Extend(cpy_r_r6, cpy_r_init_args);
    if (unlikely(cpy_r_r11 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL17;
    } else
        goto CPyL18;
CPyL8: ;
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'string_converter' */
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'verbose' */
    cpy_r_r14 = cpy_r_verbose ? Py_True : Py_False;
    cpy_r_r15 = CPyDict_Build(2, cpy_r_r12, cpy_r_string_converter, cpy_r_r13, cpy_r_r14);
    CPy_DECREF(cpy_r_string_converter);
    if (unlikely(cpy_r_r15 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL19;
    }
    cpy_r_r16 = CPyDict_UpdateInDisplay(cpy_r_r15, cpy_r_init_kwargs);
    cpy_r_r17 = cpy_r_r16 >= 0;
    if (unlikely(!cpy_r_r17)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL20;
    }
    cpy_r_r18 = PyList_AsTuple(cpy_r_r6);
    CPy_DECREF_NO_IMM(cpy_r_r6);
    if (unlikely(cpy_r_r18 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL21;
    }
    cpy_r_r19 = PyObject_Call(cpy_r_r5, cpy_r_r18, cpy_r_r15);
    CPy_DECREF(cpy_r_r5);
    CPy_DECREF(cpy_r_r18);
    CPy_DECREF(cpy_r_r15);
    if (unlikely(cpy_r_r19 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL13;
    }
    return cpy_r_r19;
CPyL13: ;
    cpy_r_r20 = NULL;
    return cpy_r_r20;
CPyL14: ;
    CPy_INCREF(cpy_r_string_converter);
    goto CPyL2;
CPyL15: ;
    CPy_DecRef(cpy_r_string_converter);
    goto CPyL13;
CPyL16: ;
    CPy_DecRef(cpy_r_string_converter);
    CPy_DecRef(cpy_r_r5);
    goto CPyL13;
CPyL17: ;
    CPy_DecRef(cpy_r_string_converter);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r6);
    goto CPyL13;
CPyL18: ;
    CPy_DECREF(cpy_r_r11);
    goto CPyL8;
CPyL19: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r6);
    goto CPyL13;
CPyL20: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r6);
    CPy_DecRef(cpy_r_r15);
    goto CPyL13;
CPyL21: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r15);
    goto CPyL13;
}

PyObject *CPyPy_typed_envs___create_env(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    static const char * const kwlist[] = {"name", "typ", "default", "string_converter", "verbose", 0};
    static CPyArg_Parser parser = {"%OOO|$OO:create_env", kwlist, 0};
    PyObject *obj_name;
    PyObject *obj_typ;
    PyObject *obj_default;
    PyObject *obj_init_args;
    PyObject *obj_string_converter = NULL;
    PyObject *obj_verbose = NULL;
    PyObject *obj_init_kwargs;
    if (!CPyArg_ParseStackAndKeywords(args, nargs, kwnames, &parser, &obj_init_args, &obj_init_kwargs, &obj_name, &obj_typ, &obj_default, &obj_string_converter, &obj_verbose)) {
        return NULL;
    }
    PyObject *arg_name;
    if (likely(PyUnicode_Check(obj_name)))
        arg_name = obj_name;
    else {
        CPy_TypeError("str", obj_name); 
        goto fail;
    }
    PyObject *arg_typ = obj_typ;
    PyObject *arg_default = obj_default;
    PyObject *arg_init_args = obj_init_args;
    PyObject *arg_string_converter;
    if (obj_string_converter == NULL) {
        arg_string_converter = NULL;
        goto __LL1;
    }
    arg_string_converter = obj_string_converter;
    if (arg_string_converter != NULL) goto __LL1;
    if (obj_string_converter == Py_None)
        arg_string_converter = obj_string_converter;
    else {
        arg_string_converter = NULL;
    }
    if (arg_string_converter != NULL) goto __LL1;
    CPy_TypeError("object or None", obj_string_converter); 
    goto fail;
__LL1: ;
    char arg_verbose;
    if (obj_verbose == NULL) {
        arg_verbose = 2;
    } else if (unlikely(!PyBool_Check(obj_verbose))) {
        CPy_TypeError("bool", obj_verbose); goto fail;
    } else
        arg_verbose = obj_verbose == Py_True;
    PyObject *arg_init_kwargs = obj_init_kwargs;
    PyObject *retval = CPyDef_typed_envs___create_env(arg_name, arg_typ, arg_default, arg_init_args, arg_string_converter, arg_verbose, arg_init_kwargs);
    CPy_DECREF(obj_init_args);
    CPy_DECREF(obj_init_kwargs);
    return retval;
fail: ;
    CPy_DECREF(obj_init_args);
    CPy_DECREF(obj_init_kwargs);
    CPy_AddTraceback("typed_envs/__init__.py", "create_env", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
    return NULL;
}

char CPyDef_typed_envs_____top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    void *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    void *cpy_r_r20;
    void *cpy_r_r21;
    void *cpy_r_r22;
    void *cpy_r_r23;
    char cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    void *cpy_r_r29;
    void *cpy_r_r30;
    PyObject **cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    void *cpy_r_r43;
    void *cpy_r_r44;
    void *cpy_r_r45;
    char cpy_r_r46;
    PyObject *cpy_r_r47;
    PyObject *cpy_r_r48;
    PyObject *cpy_r_r49;
    PyObject *cpy_r_r50;
    void *cpy_r_r51;
    void *cpy_r_r52;
    PyObject **cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    PyObject *cpy_r_r56;
    PyObject *cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    PyObject *cpy_r_r63;
    PyObject *cpy_r_r64;
    PyObject *cpy_r_r65;
    PyObject *cpy_r_r66;
    PyObject *cpy_r_r67;
    int32_t cpy_r_r68;
    char cpy_r_r69;
    PyObject *cpy_r_r70;
    PyObject *cpy_r_r71;
    PyObject *cpy_r_r72;
    int32_t cpy_r_r73;
    char cpy_r_r74;
    PyObject *cpy_r_r75;
    PyObject *cpy_r_r76;
    PyObject *cpy_r_r77;
    PyObject *cpy_r_r78;
    PyObject **cpy_r_r80;
    PyObject *cpy_r_r81;
    PyObject *cpy_r_r82;
    PyObject *cpy_r_r83;
    int32_t cpy_r_r84;
    char cpy_r_r85;
    PyObject *cpy_r_r86;
    PyObject *cpy_r_r87;
    PyObject *cpy_r_r88;
    PyObject *cpy_r_r89;
    PyObject *cpy_r_r90;
    PyObject *cpy_r_r91;
    PyObject *cpy_r_r92;
    CPyPtr cpy_r_r93;
    CPyPtr cpy_r_r94;
    CPyPtr cpy_r_r95;
    CPyPtr cpy_r_r96;
    CPyPtr cpy_r_r97;
    CPyPtr cpy_r_r98;
    CPyPtr cpy_r_r99;
    PyObject *cpy_r_r100;
    PyObject *cpy_r_r101;
    int32_t cpy_r_r102;
    char cpy_r_r103;
    PyObject *cpy_r_r104;
    PyObject *cpy_r_r105;
    PyObject *cpy_r_r106;
    PyObject *cpy_r_r107;
    PyObject *cpy_r_r108;
    PyObject *cpy_r_r109;
    char cpy_r_r110;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Any', 'Optional', 'TypeVar') */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r8 = CPyStatic_typed_envs___globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r10 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvironmentVariable',) */
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs._env_var' */
    cpy_r_r13 = CPyStatic_typed_envs___globals;
    cpy_r_r14 = CPyImport_ImportFromMany(cpy_r_r12, cpy_r_r11, cpy_r_r11, cpy_r_r13);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r15 = (void *)&CPyModule_typed_envs____env_var;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r15, cpy_r_r14);
    CPy_DECREF(cpy_r_r14);
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvVarFactory', 'logger', 'default_factory') */
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.factory' */
    cpy_r_r18 = CPyStatic_typed_envs___globals;
    cpy_r_r19 = CPyImport_ImportFromMany(cpy_r_r17, cpy_r_r16, cpy_r_r16, cpy_r_r18);
    if (unlikely(cpy_r_r19 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r20 = (void *)&CPyModule_typed_envs___factory;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r20, cpy_r_r19);
    CPy_DECREF(cpy_r_r19);
    cpy_r_r21 = (void *)&CPyModule_typed_envs___registry;
    cpy_r_r22 = (void *)&CPyImportState_typed_envs___registry;
    cpy_r_r23 = CPyModuleLockAPI_typed_envs;
    cpy_r_r24 = CPyImport_IsInitialized(cpy_r_r22);
    if (!cpy_r_r24) goto CPyL10;
    cpy_r_r25 = PyImport_GetModuleDict();
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.registry' */
    cpy_r_r27 = CPyDict_GetItem(cpy_r_r25, cpy_r_r26);
    if (unlikely(cpy_r_r27 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r28 = cpy_r_r27;
    goto CPyL14;
CPyL10: ;
    cpy_r_r29 = CPyInitOnly_typed_envs___registry;
    cpy_r_r30 = CPyExec_typed_envs___registry;
    cpy_r_r31 = (PyObject **)&CPyModule_typed_envs___registry__internal;
    cpy_r_r32 = PyImport_GetModuleDict();
    cpy_r_r33 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs__mypyc' */
    cpy_r_r34 = CPyDict_GetItem(cpy_r_r32, cpy_r_r33);
    if (unlikely(cpy_r_r34 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r35 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r36 = CPyObject_GetAttr(cpy_r_r34, cpy_r_r35);
    CPy_DECREF(cpy_r_r34);
    if (unlikely(cpy_r_r36 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r37 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-314-x86_64-linux-gnu.so' */
    cpy_r_r38 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.registry' */
    cpy_r_r39 = CPyImport_ImportNative(cpy_r_r38, cpy_r_r29, cpy_r_r30, cpy_r_r31, cpy_r_r21, cpy_r_r22, cpy_r_r23, cpy_r_r36, cpy_r_r37, 0);
    CPy_DECREF(cpy_r_r36);
    if (unlikely(cpy_r_r39 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r28 = cpy_r_r39;
CPyL14: ;
    cpy_r_r40 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('ENVIRONMENT', '_ENVIRONMENT_VARIABLES_SET_BY_USER', '_ENVIRONMENT_VARIABLES_USING_DEFAULTS') */
    cpy_r_r41 = CPyStatic_typed_envs___globals;
    cpy_r_r42 = CPyImport_GetNativeAttrs(cpy_r_r28, cpy_r_r40, cpy_r_r40, cpy_r_r41);
    CPy_DECREF(cpy_r_r28);
    if (unlikely(cpy_r_r42 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    } else
        goto CPyL34;
CPyL15: ;
    cpy_r_r43 = (void *)&CPyModule_typed_envs___typing;
    cpy_r_r44 = (void *)&CPyImportState_typed_envs___typing;
    cpy_r_r45 = CPyModuleLockAPI_typed_envs;
    cpy_r_r46 = CPyImport_IsInitialized(cpy_r_r44);
    if (!cpy_r_r46) goto CPyL18;
    cpy_r_r47 = PyImport_GetModuleDict();
    cpy_r_r48 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.typing' */
    cpy_r_r49 = CPyDict_GetItem(cpy_r_r47, cpy_r_r48);
    if (unlikely(cpy_r_r49 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r50 = cpy_r_r49;
    goto CPyL22;
CPyL18: ;
    cpy_r_r51 = CPyInitOnly_typed_envs___typing;
    cpy_r_r52 = CPyExec_typed_envs___typing;
    cpy_r_r53 = (PyObject **)&CPyModule_typed_envs___typing__internal;
    cpy_r_r54 = PyImport_GetModuleDict();
    cpy_r_r55 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs__mypyc' */
    cpy_r_r56 = CPyDict_GetItem(cpy_r_r54, cpy_r_r55);
    if (unlikely(cpy_r_r56 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r57 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r58 = CPyObject_GetAttr(cpy_r_r56, cpy_r_r57);
    CPy_DECREF(cpy_r_r56);
    if (unlikely(cpy_r_r58 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-314-x86_64-linux-gnu.so' */
    cpy_r_r60 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.typing' */
    cpy_r_r61 = CPyImport_ImportNative(cpy_r_r60, cpy_r_r51, cpy_r_r52, cpy_r_r53, cpy_r_r43, cpy_r_r44, cpy_r_r45, cpy_r_r58, cpy_r_r59, 0);
    CPy_DECREF(cpy_r_r58);
    if (unlikely(cpy_r_r61 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r50 = cpy_r_r61;
CPyL22: ;
    cpy_r_r62 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('StringConverter',) */
    cpy_r_r63 = CPyStatic_typed_envs___globals;
    cpy_r_r64 = CPyImport_GetNativeAttrs(cpy_r_r50, cpy_r_r62, cpy_r_r62, cpy_r_r63);
    CPy_DECREF(cpy_r_r50);
    if (unlikely(cpy_r_r64 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    } else
        goto CPyL35;
CPyL23: ;
    cpy_r_r65 = CPyStatics[DIFFCHECK_PLACEHOLDER];
    cpy_r_r66 = CPyStatic_typed_envs___globals;
    cpy_r_r67 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'description' */
    cpy_r_r68 = CPyDict_SetItem(cpy_r_r66, cpy_r_r67, cpy_r_r65);
    cpy_r_r69 = cpy_r_r68 >= 0;
    if (unlikely(!cpy_r_r69)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r70 = CPyStatics[DIFFCHECK_PLACEHOLDER];
    cpy_r_r71 = CPyStatic_typed_envs___globals;
    cpy_r_r72 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'description_addon' */
    cpy_r_r73 = CPyDict_SetItem(cpy_r_r71, cpy_r_r72, cpy_r_r70);
    cpy_r_r74 = cpy_r_r73 >= 0;
    if (unlikely(!cpy_r_r74)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r75 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r76 = CPyStatic_typed_envs___globals;
    cpy_r_r77 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeVar' */
    cpy_r_r78 = CPyDict_GetItem(cpy_r_r76, cpy_r_r77);
    if (unlikely(cpy_r_r78 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    PyObject *cpy_r_r79[1] = {cpy_r_r75};
    cpy_r_r80 = (PyObject **)&cpy_r_r79;
    cpy_r_r81 = PyObject_Vectorcall(cpy_r_r78, cpy_r_r80, 1, 0);
    CPy_DECREF(cpy_r_r78);
    if (unlikely(cpy_r_r81 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r82 = CPyStatic_typed_envs___globals;
    cpy_r_r83 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r84 = CPyDict_SetItem(cpy_r_r82, cpy_r_r83, cpy_r_r81);
    CPy_DECREF(cpy_r_r81);
    cpy_r_r85 = cpy_r_r84 >= 0;
    if (unlikely(!cpy_r_r85)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r86 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'create_env' */
    cpy_r_r87 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r88 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvVarFactory' */
    cpy_r_r89 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ENVIRONMENT' */
    cpy_r_r90 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_SET_BY_USER' */
    cpy_r_r91 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_USING_DEFAULTS' */
    cpy_r_r92 = PyList_New(6);
    if (unlikely(cpy_r_r92 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r93 = (CPyPtr)((CPyPtr)cpy_r_r92 + offsetof(PyListObject, ob_item));
    cpy_r_r94 = *(CPyPtr *)cpy_r_r93;
    CPy_INCREF(cpy_r_r86);
    *(PyObject * *)cpy_r_r94 = cpy_r_r86;
    CPy_INCREF(cpy_r_r87);
    cpy_r_r95 = (CPyPtr)((uint64_t)cpy_r_r94 + (uint64_t)8);
    *(PyObject * *)cpy_r_r95 = cpy_r_r87;
    CPy_INCREF(cpy_r_r88);
    cpy_r_r96 = (CPyPtr)((uint64_t)cpy_r_r94 + (uint64_t)16);
    *(PyObject * *)cpy_r_r96 = cpy_r_r88;
    CPy_INCREF(cpy_r_r89);
    cpy_r_r97 = (CPyPtr)((uint64_t)cpy_r_r94 + (uint64_t)24);
    *(PyObject * *)cpy_r_r97 = cpy_r_r89;
    CPy_INCREF(cpy_r_r90);
    cpy_r_r98 = (CPyPtr)((uint64_t)cpy_r_r94 + (uint64_t)32);
    *(PyObject * *)cpy_r_r98 = cpy_r_r90;
    CPy_INCREF(cpy_r_r91);
    cpy_r_r99 = (CPyPtr)((uint64_t)cpy_r_r94 + (uint64_t)40);
    *(PyObject * *)cpy_r_r99 = cpy_r_r91;
    cpy_r_r100 = CPyStatic_typed_envs___globals;
    cpy_r_r101 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__all__' */
    cpy_r_r102 = CPyDict_SetItem(cpy_r_r100, cpy_r_r101, cpy_r_r92);
    CPy_DECREF_NO_IMM(cpy_r_r92);
    cpy_r_r103 = cpy_r_r102 >= 0;
    if (unlikely(!cpy_r_r103)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    }
    cpy_r_r104 = CPyStatic_typed_envs___globals;
    cpy_r_r105 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r106 = CPyDict_GetItem(cpy_r_r104, cpy_r_r105);
    if (unlikely(cpy_r_r106 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    } else
        goto CPyL36;
CPyL31: ;
    cpy_r_r107 = CPyStatic_typed_envs___globals;
    cpy_r_r108 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'logger' */
    cpy_r_r109 = CPyDict_GetItem(cpy_r_r107, cpy_r_r108);
    if (unlikely(cpy_r_r109 == NULL)) {
        CPy_AddTraceback("typed_envs/__init__.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typed_envs___globals);
        goto CPyL33;
    } else
        goto CPyL37;
CPyL32: ;
    return 1;
CPyL33: ;
    cpy_r_r110 = 2;
    return cpy_r_r110;
CPyL34: ;
    CPy_DECREF(cpy_r_r42);
    goto CPyL15;
CPyL35: ;
    CPy_DECREF(cpy_r_r64);
    goto CPyL23;
CPyL36: ;
    CPy_DECREF(cpy_r_r106);
    goto CPyL31;
CPyL37: ;
    CPy_DECREF(cpy_r_r109);
    goto CPyL32;
}
static PyMethodDef ENVIRONMENT_VARIABLESmodule_methods[] = {
    {NULL, NULL, 0, NULL}
};

static int CPyExec_typed_envs___ENVIRONMENT_VARIABLES__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal, "__name__");
    CPyStatic_ENVIRONMENT_VARIABLES___globals = PyModule_GetDict(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
    if (unlikely(CPyStatic_ENVIRONMENT_VARIABLES___globals == NULL))
        goto fail;
    char result = CPyDef_ENVIRONMENT_VARIABLES_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
    Py_CLEAR(modname);
    CPy_XDECREF(CPyStatic_ENVIRONMENT_VARIABLES____factory);
    CPyStatic_ENVIRONMENT_VARIABLES____factory = NULL;
    CPy_XDECREF(CPyStatic_ENVIRONMENT_VARIABLES___SHUTUP);
    CPyStatic_ENVIRONMENT_VARIABLES___SHUTUP = NULL;
    return -1;
}
int CPyExec_typed_envs___ENVIRONMENT_VARIABLES(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_typed_envs___ENVIRONMENT_VARIABLES__impl, &CPyImportState_typed_envs___ENVIRONMENT_VARIABLES, &CPyModule_typed_envs___ENVIRONMENT_VARIABLES);
}
static struct PyModuleDef ENVIRONMENT_VARIABLESmodule = {
    PyModuleDef_HEAD_INIT,
    "typed_envs.ENVIRONMENT_VARIABLES",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    ENVIRONMENT_VARIABLESmodule_methods,
    NULL,
};

PyObject *CPyInitOnly_typed_envs___ENVIRONMENT_VARIABLES(void)
{
    if (CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal) {
        Py_INCREF(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
        return CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal;
    }
    CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal = PyModule_Create(&ENVIRONMENT_VARIABLESmodule);
    return CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal;
}

PyObject *CPyInit_typed_envs___ENVIRONMENT_VARIABLES(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal) {
        Py_INCREF(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
        return CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal;
    }
    CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal = PyModule_Create(&ENVIRONMENT_VARIABLESmodule);
    if (unlikely(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("typed_envs.ENVIRONMENT_VARIABLES");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "typed_envs__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-314-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_typed_envs___ENVIRONMENT_VARIABLES(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("typed_envs.ENVIRONMENT_VARIABLES");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

char CPyDef_ENVIRONMENT_VARIABLES_____top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    void *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject **cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    int32_t cpy_r_r25;
    char cpy_r_r26;
    PyObject *cpy_r_r27;
    char cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject *cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject **cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    int32_t cpy_r_r40;
    char cpy_r_r41;
    char cpy_r_r42;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('TYPE_CHECKING', 'Final') */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r8 = CPyStatic_ENVIRONMENT_VARIABLES___globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    cpy_r_r10 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvVarFactory',) */
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.factory' */
    cpy_r_r13 = CPyStatic_ENVIRONMENT_VARIABLES___globals;
    cpy_r_r14 = CPyImport_ImportFromMany(cpy_r_r12, cpy_r_r11, cpy_r_r11, cpy_r_r13);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    cpy_r_r15 = (void *)&CPyModule_typed_envs___factory;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r15, cpy_r_r14);
    CPy_DECREF(cpy_r_r14);
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TYPEDENVS' */
    cpy_r_r17 = CPyStatic_ENVIRONMENT_VARIABLES___globals;
    cpy_r_r18 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvVarFactory' */
    cpy_r_r19 = CPyDict_GetItem(cpy_r_r17, cpy_r_r18);
    if (unlikely(cpy_r_r19 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    PyObject *cpy_r_r20[1] = {cpy_r_r16};
    cpy_r_r21 = (PyObject **)&cpy_r_r20;
    cpy_r_r22 = PyObject_Vectorcall(cpy_r_r19, cpy_r_r21, 1, 0);
    CPy_DECREF(cpy_r_r19);
    if (unlikely(cpy_r_r22 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    CPyStatic_ENVIRONMENT_VARIABLES____factory = cpy_r_r22;
    CPy_INCREF(CPyStatic_ENVIRONMENT_VARIABLES____factory);
    cpy_r_r23 = CPyStatic_ENVIRONMENT_VARIABLES___globals;
    cpy_r_r24 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_factory' */
    cpy_r_r25 = CPyDict_SetItem(cpy_r_r23, cpy_r_r24, cpy_r_r22);
    CPy_DECREF(cpy_r_r22);
    cpy_r_r26 = cpy_r_r25 >= 0;
    if (unlikely(!cpy_r_r26)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    cpy_r_r27 = CPyStatic_ENVIRONMENT_VARIABLES____factory;
    if (likely(cpy_r_r27 != NULL)) goto CPyL13;
    PyErr_SetString(PyExc_NameError, "value for final name \"_factory\" was not set");
    cpy_r_r28 = 0;
    if (unlikely(!cpy_r_r28)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    CPy_Unreachable();
CPyL13: ;
    cpy_r_r29 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'SHUTUP' */
    cpy_r_r30 = (PyObject *)&PyBool_Type;
    cpy_r_r31 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'create_env' */
    cpy_r_r32 = 0 ? Py_True : Py_False;
    cpy_r_r33 = 0 ? Py_True : Py_False;
    PyObject *cpy_r_r34[5] = {cpy_r_r27, cpy_r_r29, cpy_r_r30, cpy_r_r32, cpy_r_r33};
    cpy_r_r35 = (PyObject **)&cpy_r_r34;
    cpy_r_r36 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('verbose',) */
    cpy_r_r37 = PyObject_VectorcallMethod(cpy_r_r31, cpy_r_r35, 9223372036854775812ULL, cpy_r_r36);
    if (unlikely(cpy_r_r37 == NULL)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    CPyStatic_ENVIRONMENT_VARIABLES___SHUTUP = cpy_r_r37;
    CPy_INCREF(CPyStatic_ENVIRONMENT_VARIABLES___SHUTUP);
    cpy_r_r38 = CPyStatic_ENVIRONMENT_VARIABLES___globals;
    cpy_r_r39 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'SHUTUP' */
    cpy_r_r40 = CPyDict_SetItem(cpy_r_r38, cpy_r_r39, cpy_r_r37);
    CPy_DECREF(cpy_r_r37);
    cpy_r_r41 = cpy_r_r40 >= 0;
    if (unlikely(!cpy_r_r41)) {
        CPy_AddTraceback("typed_envs/ENVIRONMENT_VARIABLES.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_ENVIRONMENT_VARIABLES___globals);
        goto CPyL16;
    }
    return 1;
CPyL16: ;
    cpy_r_r42 = 2;
    return cpy_r_r42;
}

static int
_typed___build_subclass_env_traverse(typed_envs____typed___build_subclass_envObject *self, visitproc visit, void *arg)
{
    Py_VISIT(self->m___mypyc_self__);
    Py_VISIT(self->m___int__);
    int rv = 0;
    return rv;
}

static int32_t CPyDef__typed___build_subclass_env_clear(PyObject *cpy_r_self)
{
    typed_envs____typed___build_subclass_envObject *self = (typed_envs____typed___build_subclass_envObject *)cpy_r_self;
    Py_CLEAR(self->m___mypyc_self__);
    Py_CLEAR(self->m___int__);
    return 0;
}

static int32_t CPyDef__typed___build_subclass_env_clear_on_completion(PyObject *cpy_r_self)
{
    typed_envs____typed___build_subclass_envObject *self = (typed_envs____typed___build_subclass_envObject *)cpy_r_self;
    Py_CLEAR(self->m___mypyc_self__);
    Py_CLEAR(self->m___int__);
    return 0;
}

static void
_typed___build_subclass_env_dealloc(typed_envs____typed___build_subclass_envObject *self)
{
    PyObject_GC_UnTrack(self);
    if (_typed___build_subclass_env_free_instance == NULL) {
        _typed___build_subclass_env_free_instance = self;
        Py_CLEAR(self->m___mypyc_self__);
        Py_CLEAR(self->m___int__);
        return;
    }
    CPy_TRASHCAN_BEGIN(self, _typed___build_subclass_env_dealloc)
    CPyDef__typed___build_subclass_env_clear((PyObject *)self);
    Py_TYPE(self)->tp_free((PyObject *)self);
    CPy_TRASHCAN_END(self)
    done: ;
}

PyObject *CPyDef__typed_____mypyc__build_subclass_env_setup(PyObject *cpy_r_type);
PyObject *CPyDef__typed___build_subclass_env(void);

static PyObject *
_typed___build_subclass_env_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
    if (type != CPyType__typed___build_subclass_env) {
        PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
        return NULL;
    }
    PyObject *self = CPyDef__typed_____mypyc__build_subclass_env_setup((PyObject*)type);
    if (self == NULL)
        return NULL;
    return self;
}

static CPyVTableItem _typed___build_subclass_env_vtable[1];
static bool
CPyDef__typed___build_subclass_env_trait_vtable_setup(void)
{
    CPyVTableItem _typed___build_subclass_env_vtable_scratch[] = {
        NULL
    };
    memcpy(_typed___build_subclass_env_vtable, _typed___build_subclass_env_vtable_scratch, sizeof(_typed___build_subclass_env_vtable));
    return 1;
}

static bool
CPyDef__typed___build_subclass_env_coroutine_setup(PyObject *type)
{
    return 1;
}

static PyMethodDef _typed___build_subclass_env_methods[] = {
    {"__internal_mypyc_setup", (PyCFunction)CPyDef__typed_____mypyc__build_subclass_env_setup, METH_O, NULL},
    {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
    {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
    {NULL}  /* Sentinel */
};

static PyTypeObject CPyType__typed___build_subclass_env_template_ = {
    PyVarObject_HEAD_INIT(NULL, 0)
    .tp_name = "build_subclass_env",
    .tp_new = _typed___build_subclass_env_new,
    .tp_dealloc = (destructor)_typed___build_subclass_env_dealloc,
    .tp_traverse = (traverseproc)_typed___build_subclass_env_traverse,
    .tp_clear = (inquiry)CPyDef__typed___build_subclass_env_clear,
    .tp_methods = _typed___build_subclass_env_methods,
    .tp_basicsize = sizeof(typed_envs____typed___build_subclass_envObject),
    .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC,
    .tp_doc = PyDoc_STR("build_subclass_env()\n--\n\n"),
};
static PyTypeObject *CPyType__typed___build_subclass_env_template = &CPyType__typed___build_subclass_env_template_;

PyObject *CPyDef__typed_____mypyc__build_subclass_env_setup(PyObject *cpy_r_type)
{
    PyTypeObject *type = (PyTypeObject*)cpy_r_type;
    typed_envs____typed___build_subclass_envObject *self;
    if (_typed___build_subclass_env_free_instance != NULL) {
        self = _typed___build_subclass_env_free_instance;
        _typed___build_subclass_env_free_instance = NULL;
        Py_SET_REFCNT(self, 1);
        PyObject_GC_Track(self);
        return (PyObject *)self;
    }
    self = (typed_envs____typed___build_subclass_envObject *)type->tp_alloc(type, 0);
    if (self == NULL)
        return NULL;
    self->vtable = _typed___build_subclass_env_vtable;
    return (PyObject *)self;
}

PyObject *CPyDef__typed___build_subclass_env(void)
{
    PyObject *self = CPyDef__typed_____mypyc__build_subclass_env_setup((PyObject *)CPyType__typed___build_subclass_env);
    if (self == NULL)
        return NULL;
    return self;
}


static PyObject *CPyDunder___get___typed_____int___3_build_subclass_obj(PyObject *self, PyObject *instance, PyObject *owner) {
    instance = instance ? instance : Py_None;
    owner = owner ? owner : Py_None;
    return CPyDef__typed_____int___3_build_subclass_obj_____get__(self, instance, owner);
}
static int
_typed_____int___3_build_subclass_obj_traverse(typed_envs____typed_____int___3_build_subclass_objObject *self, visitproc visit, void *arg)
{
    Py_VISIT(self->m___mypyc_env__);
    int rv = 0;
    rv = PyObject_VisitManagedDict((PyObject *)self, visit, arg);
    if (rv != 0) return rv;
    return rv;
}

static int32_t CPyDef__typed_____int___3_build_subclass_obj_clear(PyObject *cpy_r_self)
{
    typed_envs____typed_____int___3_build_subclass_objObject *self = (typed_envs____typed_____int___3_build_subclass_objObject *)cpy_r_self;
    Py_CLEAR(self->m___mypyc_env__);
    PyObject_ClearManagedDict((PyObject *)self);
    return 0;
}

static int32_t CPyDef__typed_____int___3_build_subclass_obj_clear_on_completion(PyObject *cpy_r_self)
{
    typed_envs____typed_____int___3_build_subclass_objObject *self = (typed_envs____typed_____int___3_build_subclass_objObject *)cpy_r_self;
    Py_CLEAR(self->m___mypyc_env__);
    PyObject_ClearManagedDict((PyObject *)self);
    return 0;
}

static void
_typed_____int___3_build_subclass_obj_dealloc(typed_envs____typed_____int___3_build_subclass_objObject *self)
{
    PyObject_GC_UnTrack(self);
    if (_typed_____int___3_build_subclass_obj_free_instance == NULL) {
        _typed_____int___3_build_subclass_obj_free_instance = self;
        Py_CLEAR(self->m___mypyc_env__);
        return;
    }
    CPy_TRASHCAN_BEGIN(self, _typed_____int___3_build_subclass_obj_dealloc)
    CPyDef__typed_____int___3_build_subclass_obj_clear((PyObject *)self);
    Py_TYPE(self)->tp_free((PyObject *)self);
    CPy_TRASHCAN_END(self)
    done: ;
}

PyObject *CPyDef__typed_____mypyc___3__int___3_build_subclass_obj_setup(PyObject *cpy_r_type);
PyObject *CPyDef__typed_____int___3_build_subclass_obj(void);

static PyObject *
_typed_____int___3_build_subclass_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
    if (type != CPyType__typed_____int___3_build_subclass_obj) {
        PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
        return NULL;
    }
    PyObject *self = CPyDef__typed_____mypyc___3__int___3_build_subclass_obj_setup((PyObject*)type);
    if (self == NULL)
        return NULL;
    return self;
}

static CPyVTableItem _typed_____int___3_build_subclass_obj_vtable[2];
static bool
CPyDef__typed_____int___3_build_subclass_obj_trait_vtable_setup(void)
{
    CPyVTableItem _typed_____int___3_build_subclass_obj_vtable_scratch[] = {
        (CPyVTableItem)CPyDef__typed_____int___3_build_subclass_obj_____call__,
        (CPyVTableItem)CPyDef__typed_____int___3_build_subclass_obj_____get__,
    };
    memcpy(_typed_____int___3_build_subclass_obj_vtable, _typed_____int___3_build_subclass_obj_vtable_scratch, sizeof(_typed_____int___3_build_subclass_obj_vtable));
    return 1;
}

static bool
CPyDef__typed_____int___3_build_subclass_obj_coroutine_setup(PyObject *type)
{
    return 1;
}

static PyObject *
_typed_____int___3_build_subclass_obj_get___3_mypyc_env__(typed_envs____typed_____int___3_build_subclass_objObject *self, void *closure);

static PyGetSetDef _typed_____int___3_build_subclass_obj_getseters[] = {
    {"__mypyc_env__",
     (getter)_typed_____int___3_build_subclass_obj_get___3_mypyc_env__, NULL,
     NULL, NULL},
    {"__dict__", PyObject_GenericGetDict, PyObject_GenericSetDict},
    {NULL}  /* Sentinel */
};

static PyMethodDef _typed_____int___3_build_subclass_obj_methods[] = {
    {"__internal_mypyc_setup", (PyCFunction)CPyDef__typed_____mypyc___3__int___3_build_subclass_obj_setup, METH_O, NULL},
    {"__call__",
     (PyCFunction)CPyPy__typed_____int___3_build_subclass_obj_____call__,
     METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, /)\n--\n\n")},
    {"__get__",
     (PyCFunction)CPyPy__typed_____int___3_build_subclass_obj_____get__,
     METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
    {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
    {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
    {NULL}  /* Sentinel */
};

static PyTypeObject CPyType__typed_____int___3_build_subclass_obj_template_ = {
    PyVarObject_HEAD_INIT(NULL, 0)
    .tp_name = "__int___build_subclass_obj",
    .tp_new = _typed_____int___3_build_subclass_obj_new,
    .tp_dealloc = (destructor)_typed_____int___3_build_subclass_obj_dealloc,
    .tp_traverse = (traverseproc)_typed_____int___3_build_subclass_obj_traverse,
    .tp_clear = (inquiry)CPyDef__typed_____int___3_build_subclass_obj_clear,
    .tp_getset = _typed_____int___3_build_subclass_obj_getseters,
    .tp_methods = _typed_____int___3_build_subclass_obj_methods,
    .tp_call = PyVectorcall_Call,
    .tp_descr_get = CPyDunder___get___typed_____int___3_build_subclass_obj,
    .tp_basicsize = sizeof(typed_envs____typed_____int___3_build_subclass_objObject),
    .tp_vectorcall_offset = offsetof(typed_envs____typed_____int___3_build_subclass_objObject, vectorcall),
    .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL | Py_TPFLAGS_MANAGED_DICT,
    .tp_doc = PyDoc_STR("__int___build_subclass_obj()\n--\n\n"),
};
static PyTypeObject *CPyType__typed_____int___3_build_subclass_obj_template = &CPyType__typed_____int___3_build_subclass_obj_template_;

PyObject *CPyDef__typed_____mypyc___3__int___3_build_subclass_obj_setup(PyObject *cpy_r_type)
{
    PyTypeObject *type = (PyTypeObject*)cpy_r_type;
    typed_envs____typed_____int___3_build_subclass_objObject *self;
    if (_typed_____int___3_build_subclass_obj_free_instance != NULL) {
        self = _typed_____int___3_build_subclass_obj_free_instance;
        _typed_____int___3_build_subclass_obj_free_instance = NULL;
        Py_SET_REFCNT(self, 1);
        PyObject_GC_Track(self);
        return (PyObject *)self;
    }
    self = (typed_envs____typed_____int___3_build_subclass_objObject *)type->tp_alloc(type, 0);
    if (self == NULL)
        return NULL;
    self->vtable = _typed_____int___3_build_subclass_obj_vtable;
    self->vectorcall = CPyPy__typed_____int___3_build_subclass_obj_____call__;
    return (PyObject *)self;
}

PyObject *CPyDef__typed_____int___3_build_subclass_obj(void)
{
    PyObject *self = CPyDef__typed_____mypyc___3__int___3_build_subclass_obj_setup((PyObject *)CPyType__typed_____int___3_build_subclass_obj);
    if (self == NULL)
        return NULL;
    return self;
}

static PyObject *
_typed_____int___3_build_subclass_obj_get___3_mypyc_env__(typed_envs____typed_____int___3_build_subclass_objObject *self, void *closure)
{
    if (unlikely(self->m___mypyc_env__ == NULL)) {
        PyErr_SetString(PyExc_AttributeError,
            "attribute '__mypyc_env__' of '__int___build_subclass_obj' undefined");
        return NULL;
    }
    CPy_INCREF_NO_IMM(self->m___mypyc_env__);
    PyObject *retval = self->m___mypyc_env__;
    return retval;
}
static PyMethodDef _typedmodule_methods[] = {
    {"build_subclass", (PyCFunction)CPyPy__typed___build_subclass, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("build_subclass(type_arg)\n--\n\n") /* docstring */},
    {NULL, NULL, 0, NULL}
};

static int CPyExec_typed_envs____typed__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_typed_envs____typed__internal, "__name__");
    CPyStatic__typed___globals = PyModule_GetDict(CPyModule_typed_envs____typed__internal);
    if (unlikely(CPyStatic__typed___globals == NULL))
        goto fail;
    CPyType__typed___build_subclass_env = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType__typed___build_subclass_env_template, NULL, modname);
    if (unlikely(!CPyType__typed___build_subclass_env))
        goto fail;
    CPyDef__typed___build_subclass_env_trait_vtable_setup();
    CPyType__typed_____int___3_build_subclass_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType__typed_____int___3_build_subclass_obj_template, NULL, modname);
    if (unlikely(!CPyType__typed_____int___3_build_subclass_obj))
        goto fail;
    CPyDef__typed_____int___3_build_subclass_obj_trait_vtable_setup();
    char result = CPyDef__typed_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_typed_envs____typed__internal);
    Py_CLEAR(modname);
    CPy_XDECREF(CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS);
    CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS = NULL;
    Py_CLEAR(CPyType__typed___build_subclass_env);
    Py_CLEAR(CPyType__typed_____int___3_build_subclass_obj);
    return -1;
}
int CPyExec_typed_envs____typed(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_typed_envs____typed__impl, &CPyImportState_typed_envs____typed, &CPyModule_typed_envs____typed);
}
static struct PyModuleDef _typedmodule = {
    PyModuleDef_HEAD_INIT,
    "typed_envs._typed",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    _typedmodule_methods,
    NULL,
};

PyObject *CPyInitOnly_typed_envs____typed(void)
{
    if (CPyModule_typed_envs____typed__internal) {
        Py_INCREF(CPyModule_typed_envs____typed__internal);
        return CPyModule_typed_envs____typed__internal;
    }
    CPyModule_typed_envs____typed__internal = PyModule_Create(&_typedmodule);
    return CPyModule_typed_envs____typed__internal;
}

PyObject *CPyInit_typed_envs____typed(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_typed_envs____typed__internal) {
        Py_INCREF(CPyModule_typed_envs____typed__internal);
        return CPyModule_typed_envs____typed__internal;
    }
    CPyModule_typed_envs____typed__internal = PyModule_Create(&_typedmodule);
    if (unlikely(CPyModule_typed_envs____typed__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("typed_envs._typed");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "typed_envs__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-314-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_typed_envs____typed__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_typed_envs____typed__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_typed_envs____typed__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_typed_envs____typed(CPyModule_typed_envs____typed__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_typed_envs____typed__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("typed_envs._typed");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_typed_envs____typed__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

PyObject *CPyDef__typed_____int___3_build_subclass_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}

PyObject *CPyPy__typed_____int___3_build_subclass_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    PyObject *obj___mypyc_self__ = self;
    static const char * const kwlist[] = {"instance", "owner", 0};
    static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
    PyObject *obj_instance;
    PyObject *obj_owner;
    if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
        return NULL;
    }
    PyObject *arg___mypyc_self__ = obj___mypyc_self__;
    PyObject *arg_instance = obj_instance;
    PyObject *arg_owner = obj_owner;
    PyObject *retval = CPyDef__typed_____int___3_build_subclass_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
    return retval;
fail: ;
    CPy_AddTraceback("typed_envs/_typed.py", "__get__", -1, CPyStatic__typed___globals);
    return NULL;
}

CPyTagged CPyDef__typed_____int___3_build_subclass_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    CPyTagged cpy_r_r3;
    CPyTagged cpy_r_r4;
    cpy_r_r0 = ((typed_envs____typed_____int___3_build_subclass_objObject *)cpy_r___mypyc_self__)->m___mypyc_env__;
    if (unlikely(cpy_r_r0 == NULL)) {
        CPy_AttributeError("typed_envs/_typed.py", "__int__", "__int___build_subclass_obj", "__mypyc_env__", 39, CPyStatic__typed___globals);
        goto CPyL5;
    }
CPyL1: ;
    cpy_r_r1 = PyObject_Str(cpy_r_self);
    if (unlikely(cpy_r_r1 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "__int__", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL5;
    }
    cpy_r_r2 = CPyLong_FromStr(cpy_r_r1);
    CPy_DECREF(cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "__int__", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL5;
    }
    if (likely(PyLong_Check(cpy_r_r2)))
        cpy_r_r3 = CPyTagged_FromObject(cpy_r_r2);
    else {
        CPy_TypeError("int", cpy_r_r2); cpy_r_r3 = CPY_INT_TAG;
    }
    CPy_DECREF(cpy_r_r2);
    if (unlikely(cpy_r_r3 == CPY_INT_TAG)) {
        CPy_AddTraceback("typed_envs/_typed.py", "__int__", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL5;
    }
    return cpy_r_r3;
CPyL5: ;
    cpy_r_r4 = CPY_INT_TAG;
    return cpy_r_r4;
}

PyObject *CPyPy__typed_____int___3_build_subclass_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    PyObject *obj___mypyc_self__ = self;
    static const char * const kwlist[] = {"self", 0};
    static CPyArg_Parser parser = {"O:__call__", kwlist, 0};
    PyObject *obj_self;
    if (!CPyArg_ParseStackAndKeywordsOneArg(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self)) {
        return NULL;
    }
    PyObject *arg___mypyc_self__ = obj___mypyc_self__;
    PyObject *arg_self = obj_self;
    CPyTagged retval = CPyDef__typed_____int___3_build_subclass_obj_____call__(arg___mypyc_self__, arg_self);
    if (retval == CPY_INT_TAG) {
        return NULL;
    }
    PyObject *retbox = CPyTagged_StealAsObject(retval);
    return retbox;
fail: ;
    CPy_AddTraceback("typed_envs/_typed.py", "__int__", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
    return NULL;
}

PyObject *CPyDef__typed___build_subclass(PyObject *cpy_r_type_arg) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    char cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    tuple_T2OO cpy_r_r14;
    PyObject *cpy_r_r15;
    char cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject *cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    int32_t cpy_r_r34;
    char cpy_r_r35;
    int32_t cpy_r_r36;
    char cpy_r_r37;
    int32_t cpy_r_r38;
    char cpy_r_r39;
    int32_t cpy_r_r40;
    char cpy_r_r41;
    int32_t cpy_r_r42;
    char cpy_r_r43;
    PyObject *cpy_r_r44;
    char cpy_r_r45;
    PyObject *cpy_r_r46;
    PyObject *cpy_r___int__;
    PyObject *cpy_r_r47;
    int32_t cpy_r_r48;
    char cpy_r_r49;
    PyObject *cpy_r_r50;
    int32_t cpy_r_r51;
    char cpy_r_r52;
    char cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    PyObject *cpy_r_r56;
    PyObject *cpy_r_r57;
    int32_t cpy_r_r58;
    char cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    PyObject *cpy_r_parameters;
    PyObject *cpy_r_r63;
    char cpy_r_r64;
    PyObject *cpy_r_r65;
    int32_t cpy_r_r66;
    char cpy_r_r67;
    PyObject *cpy_r_r68;
    PyObject *cpy_r_r69;
    PyObject **cpy_r_r71;
    PyObject *cpy_r_r72;
    tuple_T3OOO cpy_r_r73;
    PyObject *cpy_r_r74;
    PyObject *cpy_r_r75;
    PyObject *cpy_r_r76;
    char cpy_r_r77;
    PyObject *cpy_r_r78;
    PyObject *cpy_r_r79;
    PyObject *cpy_r_r80;
    PyObject *cpy_r_r81;
    PyObject *cpy_r_r82;
    PyObject *cpy_r_r83;
    PyObject *cpy_r_r84;
    PyObject *cpy_r_r85;
    PyObject *cpy_r_r86;
    PyObject *cpy_r_r87;
    PyObject *cpy_r_r88;
    PyObject *cpy_r_r89;
    PyObject *cpy_r_r90;
    PyObject *cpy_r_r91;
    PyObject **cpy_r_r93;
    PyObject *cpy_r_r94;
    PyObject *cpy_r_r95;
    PyObject *cpy_r_r96;
    PyObject *cpy_r_r97;
    PyObject *cpy_r_r98;
    PyObject *cpy_r_r99;
    PyObject *cpy_r_r100;
    PyObject *cpy_r_r101;
    PyObject *cpy_r_r102;
    int32_t cpy_r_r103;
    char cpy_r_r104;
    int32_t cpy_r_r105;
    char cpy_r_r106;
    int32_t cpy_r_r107;
    char cpy_r_r108;
    PyObject *cpy_r_r109;
    PyObject *cpy_r_r110;
    PyObject *cpy_r_r111;
    char cpy_r_r112;
    PyObject *cpy_r_r113;
    cpy_r_r0 = CPyDef__typed___build_subclass_env();
    if (unlikely(cpy_r_r0 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL62;
    }
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable[' */
    cpy_r_r2 = CPy_GetName(cpy_r_type_arg);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL63;
    }
    if (likely(PyUnicode_Check(cpy_r_r2)))
        cpy_r_r3 = cpy_r_r2;
    else {
        CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 28, CPyStatic__typed___globals, "str", cpy_r_r2);
        goto CPyL63;
    }
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ']' */
    cpy_r_r5 = CPyStr_Build(3, cpy_r_r1, cpy_r_r3, cpy_r_r4);
    CPy_DECREF(cpy_r_r3);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL63;
    }
    cpy_r_r6 = (PyObject *)&PyBool_Type;
    cpy_r_r7 = cpy_r_type_arg == cpy_r_r6;
    if (!cpy_r_r7) goto CPyL6;
    cpy_r_r8 = (PyObject *)&PyLong_Type;
    CPy_INCREF(cpy_r_r8);
    cpy_r_r9 = cpy_r_r8;
    goto CPyL7;
CPyL6: ;
    CPy_INCREF(cpy_r_type_arg);
    cpy_r_r9 = cpy_r_type_arg;
CPyL7: ;
    cpy_r_r10 = cpy_r_r9;
    cpy_r_r11 = CPyStatic__typed___globals;
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r13 = CPyDict_GetItem(cpy_r_r11, cpy_r_r12);
    if (unlikely(cpy_r_r13 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL64;
    }
    cpy_r_r14.f0 = cpy_r_r10;
    cpy_r_r14.f1 = cpy_r_r13;
    cpy_r_r15 = CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS;
    if (unlikely(cpy_r_r15 == NULL)) {
        goto CPyL65;
    } else
        goto CPyL11;
CPyL9: ;
    PyErr_SetString(PyExc_NameError, "value for final name \"__TYPED_CLS_DICT_CONSTANTS\" was not set");
    cpy_r_r16 = 0;
    if (unlikely(!cpy_r_r16)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL62;
    }
    CPy_Unreachable();
CPyL11: ;
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__args__' */
    cpy_r_r18 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__module__' */
    cpy_r_r19 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__module__' */
    cpy_r_r20 = CPyObject_GetAttr(cpy_r_type_arg, cpy_r_r19);
    if (unlikely(cpy_r_r20 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL66;
    }
    if (likely(PyUnicode_Check(cpy_r_r20)))
        cpy_r_r21 = cpy_r_r20;
    else {
        CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 33, CPyStatic__typed___globals, "str", cpy_r_r20);
        goto CPyL66;
    }
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__qualname__' */
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable[' */
    cpy_r_r24 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__qualname__' */
    cpy_r_r25 = CPyObject_GetAttr(cpy_r_type_arg, cpy_r_r24);
    if (unlikely(cpy_r_r25 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL67;
    }
    if (likely(PyUnicode_Check(cpy_r_r25)))
        cpy_r_r26 = cpy_r_r25;
    else {
        CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 34, CPyStatic__typed___globals, "str", cpy_r_r25);
        goto CPyL67;
    }
    cpy_r_r27 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ']' */
    cpy_r_r28 = CPyStr_Build(3, cpy_r_r23, cpy_r_r26, cpy_r_r27);
    CPy_DECREF(cpy_r_r26);
    if (unlikely(cpy_r_r28 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL67;
    }
    cpy_r_r29 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__doc__' */
    cpy_r_r30 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__doc__' */
    cpy_r_r31 = CPyObject_GetAttr(cpy_r_type_arg, cpy_r_r30);
    if (unlikely(cpy_r_r31 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL68;
    }
    if (PyUnicode_Check(cpy_r_r31))
        cpy_r_r32 = cpy_r_r31;
    else {
        cpy_r_r32 = NULL;
    }
    if (cpy_r_r32 != NULL) goto __LL2;
    if (cpy_r_r31 == Py_None)
        cpy_r_r32 = cpy_r_r31;
    else {
        cpy_r_r32 = NULL;
    }
    if (cpy_r_r32 != NULL) goto __LL2;
    CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 35, CPyStatic__typed___globals, "str or None", cpy_r_r31);
    goto CPyL68;
__LL2: ;
    cpy_r_r33 = PyDict_New();
    if (unlikely(cpy_r_r33 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL69;
    }
    cpy_r_r34 = CPyDict_UpdateInDisplay(cpy_r_r33, cpy_r_r15);
    cpy_r_r35 = cpy_r_r34 >= 0;
    if (unlikely(!cpy_r_r35)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL70;
    }
    cpy_r_r36 = CPyDict_SetItem(cpy_r_r33, cpy_r_r17, cpy_r_type_arg);
    cpy_r_r37 = cpy_r_r36 >= 0;
    if (unlikely(!cpy_r_r37)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL70;
    }
    cpy_r_r38 = CPyDict_SetItem(cpy_r_r33, cpy_r_r18, cpy_r_r21);
    CPy_DECREF(cpy_r_r21);
    cpy_r_r39 = cpy_r_r38 >= 0;
    if (unlikely(!cpy_r_r39)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL71;
    }
    cpy_r_r40 = CPyDict_SetItem(cpy_r_r33, cpy_r_r22, cpy_r_r28);
    CPy_DECREF(cpy_r_r28);
    cpy_r_r41 = cpy_r_r40 >= 0;
    if (unlikely(!cpy_r_r41)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL72;
    }
    cpy_r_r42 = CPyDict_SetItem(cpy_r_r33, cpy_r_r29, cpy_r_r32);
    CPy_DECREF(cpy_r_r32);
    cpy_r_r43 = cpy_r_r42 >= 0;
    if (unlikely(!cpy_r_r43)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL73;
    }
    cpy_r_r44 = (PyObject *)&PyUnicode_Type;
    cpy_r_r45 = cpy_r_type_arg == cpy_r_r44;
    if (!cpy_r_r45) goto CPyL74;
    cpy_r_r46 = CPyDef__typed_____int___3_build_subclass_obj();
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL75;
    }
    ((typed_envs____typed_____int___3_build_subclass_objObject *)cpy_r_r46)->m___mypyc_env__ = cpy_r_r0;
    cpy_r___int__ = cpy_r_r46;
    cpy_r_r47 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__int__' */
    cpy_r_r48 = CPyDict_SetItem(cpy_r_r33, cpy_r_r47, cpy_r___int__);
    CPy_DECREF(cpy_r___int__);
    cpy_r_r49 = cpy_r_r48 >= 0;
    if (unlikely(!cpy_r_r49)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
CPyL27: ;
    cpy_r_r50 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__annotations__' */
    cpy_r_r51 = PyObject_HasAttrWithError(cpy_r_type_arg, cpy_r_r50);
    cpy_r_r52 = cpy_r_r51 >= 0;
    if (unlikely(!cpy_r_r52)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
    cpy_r_r53 = cpy_r_r51;
    if (!cpy_r_r53) goto CPyL32;
    cpy_r_r54 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__annotations__' */
    cpy_r_r55 = CPyObject_GetAttr(cpy_r_type_arg, cpy_r_r54);
    if (unlikely(cpy_r_r55 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
    if (likely(PyDict_Check(cpy_r_r55)))
        cpy_r_r56 = cpy_r_r55;
    else {
        CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 46, CPyStatic__typed___globals, "dict", cpy_r_r55);
        goto CPyL76;
    }
    cpy_r_r57 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__annotations__' */
    cpy_r_r58 = CPyDict_SetItem(cpy_r_r33, cpy_r_r57, cpy_r_r56);
    CPy_DECREF(cpy_r_r56);
    cpy_r_r59 = cpy_r_r58 >= 0;
    if (unlikely(!cpy_r_r59)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
CPyL32: ;
    cpy_r_r60 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__parameters__' */
    cpy_r_r61 = Py_None;
    cpy_r_r62 = CPyObject_GetAttr3(cpy_r_type_arg, cpy_r_r60, cpy_r_r61);
    if (unlikely(cpy_r_r62 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
    cpy_r_parameters = cpy_r_r62;
    cpy_r_r63 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r64 = cpy_r_parameters != cpy_r_r63;
    if (!cpy_r_r64) goto CPyL77;
    cpy_r_r65 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__parameters__' */
    cpy_r_r66 = CPyDict_SetItem(cpy_r_r33, cpy_r_r65, cpy_r_parameters);
    CPy_DECREF(cpy_r_parameters);
    cpy_r_r67 = cpy_r_r66 >= 0;
    if (unlikely(!cpy_r_r67)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL76;
    }
CPyL35: ;
    cpy_r_r68 = (PyObject *)&PyType_Type;
    CPy_INCREF(cpy_r_r14.f0);
    CPy_INCREF(cpy_r_r14.f1);
    cpy_r_r69 = PyTuple_New(2);
    if (unlikely(cpy_r_r69 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp3 = cpy_r_r14.f0;
    PyTuple_SET_ITEM(cpy_r_r69, 0, __tmp3);
    PyObject *__tmp4 = cpy_r_r14.f1;
    PyTuple_SET_ITEM(cpy_r_r69, 1, __tmp4);
    PyObject *cpy_r_r70[3] = {cpy_r_r5, cpy_r_r69, cpy_r_r33};
    cpy_r_r71 = (PyObject **)&cpy_r_r70;
    cpy_r_r72 = PyObject_Vectorcall(cpy_r_r68, cpy_r_r71, 3, 0);
    if (unlikely(cpy_r_r72 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL78;
    } else
        goto CPyL79;
CPyL36: ;
    CPy_DECREF(cpy_r_r5);
    CPy_DECREF(cpy_r_r69);
    CPy_DECREF(cpy_r_r33);
    return cpy_r_r72;
CPyL37: ;
    cpy_r_r73 = CPy_CatchError();
    cpy_r_r74 = CPyImport_GetModuleCache(&CPyModule_builtins);
    cpy_r_r75 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeError' */
    cpy_r_r76 = CPyObject_GetAttr(cpy_r_r74, cpy_r_r75);
    if (unlikely(cpy_r_r76 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL80;
    }
    cpy_r_r77 = CPy_ExceptionMatches(cpy_r_r76);
    CPy_DecRef(cpy_r_r76);
    if (!cpy_r_r77) goto CPyL81;
    cpy_r_r78 = CPy_GetExcValue();
    cpy_r_r79 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'args' */
    cpy_r_r80 = CPyObject_GetAttr(cpy_r_r78, cpy_r_r79);
    CPy_DecRef(cpy_r_r78);
    if (unlikely(cpy_r_r80 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL80;
    }
    if (likely(PyTuple_Check(cpy_r_r80)))
        cpy_r_r81 = cpy_r_r80;
    else {
        CPy_TypeErrorTraceback("typed_envs/_typed.py", "build_subclass", 55, CPyStatic__typed___globals, "tuple", cpy_r_r80);
        goto CPyL80;
    }
    cpy_r_r82 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'bases: ' */
    CPy_INCREF(cpy_r_r14.f0);
    CPy_INCREF(cpy_r_r14.f1);
    cpy_r_r83 = PyTuple_New(2);
    if (unlikely(cpy_r_r83 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp5 = cpy_r_r14.f0;
    PyTuple_SET_ITEM(cpy_r_r83, 0, __tmp5);
    PyObject *__tmp6 = cpy_r_r14.f1;
    PyTuple_SET_ITEM(cpy_r_r83, 1, __tmp6);
    cpy_r_r84 = PyObject_Str(cpy_r_r83);
    CPy_DecRef(cpy_r_r83);
    if (unlikely(cpy_r_r84 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL82;
    }
    cpy_r_r85 = CPyStr_Build(2, cpy_r_r82, cpy_r_r84);
    CPy_DecRef(cpy_r_r84);
    if (unlikely(cpy_r_r85 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL82;
    }
    cpy_r_r86 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed: ' */
    cpy_r_r87 = (PyObject *)&PyType_Type;
    cpy_r_r88 = CPyImport_GetModuleCache(&CPyModule_builtins);
    cpy_r_r89 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'map' */
    cpy_r_r90 = CPyObject_GetAttr(cpy_r_r88, cpy_r_r89);
    if (unlikely(cpy_r_r90 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL83;
    }
    cpy_r_r91 = PyTuple_New(2);
    if (unlikely(cpy_r_r91 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp7 = cpy_r_r14.f0;
    PyTuple_SET_ITEM(cpy_r_r91, 0, __tmp7);
    PyObject *__tmp8 = cpy_r_r14.f1;
    PyTuple_SET_ITEM(cpy_r_r91, 1, __tmp8);
    PyObject *cpy_r_r92[2] = {cpy_r_r87, cpy_r_r91};
    cpy_r_r93 = (PyObject **)&cpy_r_r92;
    cpy_r_r94 = PyObject_Vectorcall(cpy_r_r90, cpy_r_r93, 2, 0);
    CPy_DecRef(cpy_r_r90);
    if (unlikely(cpy_r_r94 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL84;
    }
    CPy_DecRef(cpy_r_r91);
    cpy_r_r95 = PySequence_Tuple(cpy_r_r94);
    CPy_DecRef(cpy_r_r94);
    if (unlikely(cpy_r_r95 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL85;
    }
    cpy_r_r96 = PyObject_Str(cpy_r_r95);
    CPy_DecRef(cpy_r_r95);
    if (unlikely(cpy_r_r96 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL85;
    }
    cpy_r_r97 = CPyStr_Build(2, cpy_r_r86, cpy_r_r96);
    CPy_DecRef(cpy_r_r96);
    if (unlikely(cpy_r_r97 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL85;
    }
    cpy_r_r98 = CPyImport_GetModuleCache(&CPyModule_builtins);
    cpy_r_r99 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeError' */
    cpy_r_r100 = CPyObject_GetAttr(cpy_r_r98, cpy_r_r99);
    if (unlikely(cpy_r_r100 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL86;
    }
    cpy_r_r101 = PyList_New(0);
    if (unlikely(cpy_r_r101 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL87;
    }
    cpy_r_r102 = CPyList_Extend(cpy_r_r101, cpy_r_r81);
    CPy_DecRef(cpy_r_r81);
    if (unlikely(cpy_r_r102 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL88;
    } else
        goto CPyL89;
CPyL51: ;
    cpy_r_r103 = PyList_Append(cpy_r_r101, cpy_r_r5);
    CPy_DecRef(cpy_r_r5);
    cpy_r_r104 = cpy_r_r103 >= 0;
    if (unlikely(!cpy_r_r104)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL90;
    }
    cpy_r_r105 = PyList_Append(cpy_r_r101, cpy_r_r85);
    CPy_DecRef(cpy_r_r85);
    cpy_r_r106 = cpy_r_r105 >= 0;
    if (unlikely(!cpy_r_r106)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL91;
    }
    cpy_r_r107 = PyList_Append(cpy_r_r101, cpy_r_r97);
    CPy_DecRef(cpy_r_r97);
    cpy_r_r108 = cpy_r_r107 >= 0;
    if (unlikely(!cpy_r_r108)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL92;
    }
    cpy_r_r109 = PyList_AsTuple(cpy_r_r101);
    CPy_DecRef(cpy_r_r101);
    if (unlikely(cpy_r_r109 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL93;
    }
    cpy_r_r110 = PyObject_CallObject(cpy_r_r100, cpy_r_r109);
    CPy_DecRef(cpy_r_r100);
    CPy_DecRef(cpy_r_r109);
    if (unlikely(cpy_r_r110 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL60;
    }
    cpy_r_r111 = Py_None;
    CPy_RaiseFrom(cpy_r_r110, cpy_r_r111);
    CPy_DecRef(cpy_r_r110);
    if (unlikely(!0)) {
        CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL60;
    } else
        goto CPyL94;
CPyL57: ;
    CPy_Unreachable();
CPyL58: ;
    CPy_Reraise();
    if (!0) {
        goto CPyL60;
    } else
        goto CPyL95;
CPyL59: ;
    CPy_Unreachable();
CPyL60: ;
    CPy_RestoreExcInfo(cpy_r_r73);
    CPy_DecRef(cpy_r_r73.f0);
    CPy_DecRef(cpy_r_r73.f1);
    CPy_DecRef(cpy_r_r73.f2);
    cpy_r_r112 = CPy_KeepPropagating();
    if (!cpy_r_r112) goto CPyL62;
    CPy_Unreachable();
CPyL62: ;
    cpy_r_r113 = NULL;
    return cpy_r_r113;
CPyL63: ;
    CPy_DecRef(cpy_r_r0);
    goto CPyL62;
CPyL64: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r10);
    goto CPyL62;
CPyL65: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    goto CPyL9;
CPyL66: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    goto CPyL62;
CPyL67: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r21);
    goto CPyL62;
CPyL68: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r21);
    CPy_DecRef(cpy_r_r28);
    goto CPyL62;
CPyL69: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r21);
    CPy_DecRef(cpy_r_r28);
    CPy_DecRef(cpy_r_r32);
    goto CPyL62;
CPyL70: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r21);
    CPy_DecRef(cpy_r_r28);
    CPy_DecRef(cpy_r_r32);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL71: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r28);
    CPy_DecRef(cpy_r_r32);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL72: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r32);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL73: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL74: ;
    CPy_DECREF_NO_IMM(cpy_r_r0);
    goto CPyL27;
CPyL75: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL76: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r33);
    goto CPyL62;
CPyL77: ;
    CPy_DECREF(cpy_r_parameters);
    goto CPyL35;
CPyL78: ;
    CPy_DecRef(cpy_r_r33);
    CPy_DecRef(cpy_r_r69);
    goto CPyL37;
CPyL79: ;
    CPy_DECREF(cpy_r_r14.f0);
    CPy_DECREF(cpy_r_r14.f1);
    goto CPyL36;
CPyL80: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    goto CPyL60;
CPyL81: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    goto CPyL58;
CPyL82: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r81);
    goto CPyL60;
CPyL83: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r14.f0);
    CPy_DecRef(cpy_r_r14.f1);
    CPy_DecRef(cpy_r_r81);
    CPy_DecRef(cpy_r_r85);
    goto CPyL60;
CPyL84: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r81);
    CPy_DecRef(cpy_r_r85);
    CPy_DecRef(cpy_r_r91);
    goto CPyL60;
CPyL85: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r81);
    CPy_DecRef(cpy_r_r85);
    goto CPyL60;
CPyL86: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r81);
    CPy_DecRef(cpy_r_r85);
    CPy_DecRef(cpy_r_r97);
    goto CPyL60;
CPyL87: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r81);
    CPy_DecRef(cpy_r_r85);
    CPy_DecRef(cpy_r_r97);
    CPy_DecRef(cpy_r_r100);
    goto CPyL60;
CPyL88: ;
    CPy_DecRef(cpy_r_r5);
    CPy_DecRef(cpy_r_r85);
    CPy_DecRef(cpy_r_r97);
    CPy_DecRef(cpy_r_r100);
    CPy_DecRef(cpy_r_r101);
    goto CPyL60;
CPyL89: ;
    CPy_DecRef(cpy_r_r102);
    goto CPyL51;
CPyL90: ;
    CPy_DecRef(cpy_r_r85);
    CPy_DecRef(cpy_r_r97);
    CPy_DecRef(cpy_r_r100);
    CPy_DecRef(cpy_r_r101);
    goto CPyL60;
CPyL91: ;
    CPy_DecRef(cpy_r_r97);
    CPy_DecRef(cpy_r_r100);
    CPy_DecRef(cpy_r_r101);
    goto CPyL60;
CPyL92: ;
    CPy_DecRef(cpy_r_r100);
    CPy_DecRef(cpy_r_r101);
    goto CPyL60;
CPyL93: ;
    CPy_DecRef(cpy_r_r100);
    goto CPyL60;
CPyL94: ;
    CPy_DecRef(cpy_r_r73.f0);
    CPy_DecRef(cpy_r_r73.f1);
    CPy_DecRef(cpy_r_r73.f2);
    goto CPyL57;
CPyL95: ;
    CPy_DecRef(cpy_r_r73.f0);
    CPy_DecRef(cpy_r_r73.f1);
    CPy_DecRef(cpy_r_r73.f2);
    goto CPyL59;
}

PyObject *CPyPy__typed___build_subclass(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    static const char * const kwlist[] = {"type_arg", 0};
    static CPyArg_Parser parser = {"O:build_subclass", kwlist, 0};
    PyObject *obj_type_arg;
    if (!CPyArg_ParseStackAndKeywordsOneArg(args, nargs, kwnames, &parser, &obj_type_arg)) {
        return NULL;
    }
    PyObject *arg_type_arg = obj_type_arg;
    PyObject *retval = CPyDef__typed___build_subclass(arg_type_arg);
    return retval;
fail: ;
    CPy_AddTraceback("typed_envs/_typed.py", "build_subclass", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
    return NULL;
}

char CPyDef__typed_____top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    void *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    void *cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    void *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject **cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    int32_t cpy_r_r35;
    char cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    PyObject *cpy_r_r44;
    PyObject *cpy_r_r45;
    PyObject *cpy_r_r46;
    PyObject *cpy_r_r47;
    PyObject *cpy_r_r48;
    PyObject *cpy_r_r49;
    PyObject *cpy_r_r50;
    PyObject *cpy_r_r51;
    PyObject *cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    int32_t cpy_r_r56;
    char cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    PyObject *cpy_r_r63;
    PyObject *cpy_r_r64;
    PyObject **cpy_r_r66;
    PyObject *cpy_r_r67;
    PyObject *cpy_r_r68;
    PyObject **cpy_r_r70;
    PyObject *cpy_r_r71;
    PyObject *cpy_r_r72;
    PyObject *cpy_r_r73;
    int32_t cpy_r_r74;
    char cpy_r_r75;
    char cpy_r_r76;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('annotations',) */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__future__' */
    cpy_r_r8 = CPyStatic__typed___globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r10 = (void *)&CPyModule___future__;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('lru_cache',) */
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'functools' */
    cpy_r_r13 = CPyStatic__typed___globals;
    cpy_r_r14 = CPyImport_ImportFromMany(cpy_r_r12, cpy_r_r11, cpy_r_r11, cpy_r_r13);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r15 = (void *)&CPyModule_functools;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r15, cpy_r_r14);
    CPy_DECREF(cpy_r_r14);
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Final', 'TypeVar') */
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r18 = CPyStatic__typed___globals;
    cpy_r_r19 = CPyImport_ImportFromMany(cpy_r_r17, cpy_r_r16, cpy_r_r16, cpy_r_r18);
    if (unlikely(cpy_r_r19 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r20 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r20, cpy_r_r19);
    CPy_DECREF(cpy_r_r19);
    cpy_r_r21 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvironmentVariable',) */
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs._env_var' */
    cpy_r_r23 = CPyStatic__typed___globals;
    cpy_r_r24 = CPyImport_ImportFromMany(cpy_r_r22, cpy_r_r21, cpy_r_r21, cpy_r_r23);
    if (unlikely(cpy_r_r24 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r25 = (void *)&CPyModule_typed_envs____env_var;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r25, cpy_r_r24);
    CPy_DECREF(cpy_r_r24);
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r27 = CPyStatic__typed___globals;
    cpy_r_r28 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeVar' */
    cpy_r_r29 = CPyDict_GetItem(cpy_r_r27, cpy_r_r28);
    if (unlikely(cpy_r_r29 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    PyObject *cpy_r_r30[1] = {cpy_r_r26};
    cpy_r_r31 = (PyObject **)&cpy_r_r30;
    cpy_r_r32 = PyObject_Vectorcall(cpy_r_r29, cpy_r_r31, 1, 0);
    CPy_DECREF(cpy_r_r29);
    if (unlikely(cpy_r_r32 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r33 = CPyStatic__typed___globals;
    cpy_r_r34 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r35 = CPyDict_SetItem(cpy_r_r33, cpy_r_r34, cpy_r_r32);
    CPy_DECREF(cpy_r_r32);
    cpy_r_r36 = cpy_r_r35 >= 0;
    if (unlikely(!cpy_r_r36)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r37 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__repr__' */
    cpy_r_r38 = CPyStatic__typed___globals;
    cpy_r_r39 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r40 = CPyDict_GetItem(cpy_r_r38, cpy_r_r39);
    if (unlikely(cpy_r_r40 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r41 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__repr__' */
    cpy_r_r42 = CPyObject_GetAttr(cpy_r_r40, cpy_r_r41);
    CPy_DECREF(cpy_r_r40);
    if (unlikely(cpy_r_r42 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r43 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__str__' */
    cpy_r_r44 = CPyStatic__typed___globals;
    cpy_r_r45 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r46 = CPyDict_GetItem(cpy_r_r44, cpy_r_r45);
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL25;
    }
    cpy_r_r47 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__str__' */
    cpy_r_r48 = CPyObject_GetAttr(cpy_r_r46, cpy_r_r47);
    CPy_DECREF(cpy_r_r46);
    if (unlikely(cpy_r_r48 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL25;
    }
    cpy_r_r49 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__origin__' */
    cpy_r_r50 = CPyStatic__typed___globals;
    cpy_r_r51 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable' */
    cpy_r_r52 = CPyDict_GetItem(cpy_r_r50, cpy_r_r51);
    if (unlikely(cpy_r_r52 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL26;
    }
    cpy_r_r53 = CPyDict_Build(3, cpy_r_r37, cpy_r_r42, cpy_r_r43, cpy_r_r48, cpy_r_r49, cpy_r_r52);
    CPy_DECREF(cpy_r_r42);
    CPy_DECREF(cpy_r_r48);
    CPy_DECREF(cpy_r_r52);
    if (unlikely(cpy_r_r53 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS = cpy_r_r53;
    CPy_INCREF(CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS);
    cpy_r_r54 = CPyStatic__typed___globals;
    cpy_r_r55 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__TYPED_CLS_DICT_CONSTANTS' */
    cpy_r_r56 = CPyDict_SetItem(cpy_r_r54, cpy_r_r55, cpy_r_r53);
    CPy_DECREF(cpy_r_r53);
    cpy_r_r57 = cpy_r_r56 >= 0;
    if (unlikely(!cpy_r_r57)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r58 = CPyStatic__typed___globals;
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'build_subclass' */
    cpy_r_r60 = CPyDict_GetItem(cpy_r_r58, cpy_r_r59);
    if (unlikely(cpy_r_r60 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    cpy_r_r61 = CPyStatic__typed___globals;
    cpy_r_r62 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'lru_cache' */
    cpy_r_r63 = CPyDict_GetItem(cpy_r_r61, cpy_r_r62);
    if (unlikely(cpy_r_r63 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL27;
    }
    cpy_r_r64 = Py_None;
    PyObject *cpy_r_r65[1] = {cpy_r_r64};
    cpy_r_r66 = (PyObject **)&cpy_r_r65;
    cpy_r_r67 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('maxsize',) */
    cpy_r_r68 = PyObject_Vectorcall(cpy_r_r63, cpy_r_r66, 0, cpy_r_r67);
    CPy_DECREF(cpy_r_r63);
    if (unlikely(cpy_r_r68 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL27;
    }
    PyObject *cpy_r_r69[1] = {cpy_r_r60};
    cpy_r_r70 = (PyObject **)&cpy_r_r69;
    cpy_r_r71 = PyObject_Vectorcall(cpy_r_r68, cpy_r_r70, 1, 0);
    CPy_DECREF(cpy_r_r68);
    if (unlikely(cpy_r_r71 == NULL)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL27;
    }
    CPy_DECREF(cpy_r_r60);
    cpy_r_r72 = CPyStatic__typed___globals;
    cpy_r_r73 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'build_subclass' */
    cpy_r_r74 = PyDict_SetItem(cpy_r_r72, cpy_r_r73, cpy_r_r71);
    CPy_DECREF(cpy_r_r71);
    cpy_r_r75 = cpy_r_r74 >= 0;
    if (unlikely(!cpy_r_r75)) {
        CPy_AddTraceback("typed_envs/_typed.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__typed___globals);
        goto CPyL24;
    }
    return 1;
CPyL24: ;
    cpy_r_r76 = 2;
    return cpy_r_r76;
CPyL25: ;
    CPy_DecRef(cpy_r_r42);
    goto CPyL24;
CPyL26: ;
    CPy_DecRef(cpy_r_r42);
    CPy_DecRef(cpy_r_r48);
    goto CPyL24;
CPyL27: ;
    CPy_DecRef(cpy_r_r60);
    goto CPyL24;
}
static PyMethodDef registrymodule_methods[] = {
    {"_register_new_env", (PyCFunction)CPyPy_registry____register_new_env, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("_register_new_env(name, instance)\n--\n\n") /* docstring */},
    {NULL, NULL, 0, NULL}
};

static int CPyExec_typed_envs___registry__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_typed_envs___registry__internal, "__name__");
    CPyStatic_registry___globals = PyModule_GetDict(CPyModule_typed_envs___registry__internal);
    if (unlikely(CPyStatic_registry___globals == NULL))
        goto fail;
    char result = CPyDef_registry_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_typed_envs___registry__internal);
    Py_CLEAR(modname);
    CPy_XDECREF(CPyStatic_registry___ENVIRONMENT);
    CPyStatic_registry___ENVIRONMENT = NULL;
    CPy_XDECREF(CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER);
    CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER = NULL;
    CPy_XDECREF(CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS);
    CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS = NULL;
    return -1;
}
int CPyExec_typed_envs___registry(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_typed_envs___registry__impl, &CPyImportState_typed_envs___registry, &CPyModule_typed_envs___registry);
}
static struct PyModuleDef registrymodule = {
    PyModuleDef_HEAD_INIT,
    "typed_envs.registry",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    registrymodule_methods,
    NULL,
};

PyObject *CPyInitOnly_typed_envs___registry(void)
{
    if (CPyModule_typed_envs___registry__internal) {
        Py_INCREF(CPyModule_typed_envs___registry__internal);
        return CPyModule_typed_envs___registry__internal;
    }
    CPyModule_typed_envs___registry__internal = PyModule_Create(&registrymodule);
    return CPyModule_typed_envs___registry__internal;
}

PyObject *CPyInit_typed_envs___registry(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_typed_envs___registry__internal) {
        Py_INCREF(CPyModule_typed_envs___registry__internal);
        return CPyModule_typed_envs___registry__internal;
    }
    CPyModule_typed_envs___registry__internal = PyModule_Create(&registrymodule);
    if (unlikely(CPyModule_typed_envs___registry__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("typed_envs.registry");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "typed_envs__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-314-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_typed_envs___registry__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_typed_envs___registry__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_typed_envs___registry__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_typed_envs___registry(CPyModule_typed_envs___registry__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_typed_envs___registry__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("typed_envs.registry");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_typed_envs___registry__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

char CPyDef_registry____register_new_env(PyObject *cpy_r_name, PyObject *cpy_r_instance) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    int32_t cpy_r_r2;
    char cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    char cpy_r_r6;
    PyObject *cpy_r_r7;
    char cpy_r_r8;
    int32_t cpy_r_r9;
    char cpy_r_r10;
    PyObject *cpy_r_r11;
    char cpy_r_r12;
    int32_t cpy_r_r13;
    char cpy_r_r14;
    char cpy_r_r15;
    cpy_r_r0 = CPyStatic_registry___ENVIRONMENT;
    if (likely(cpy_r_r0 != NULL)) goto CPyL3;
    PyErr_SetString(PyExc_NameError, "value for final name \"ENVIRONMENT\" was not set");
    cpy_r_r1 = 0;
    if (unlikely(!cpy_r_r1)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    CPy_Unreachable();
CPyL3: ;
    cpy_r_r2 = CPyDict_SetItem(cpy_r_r0, cpy_r_name, cpy_r_instance);
    cpy_r_r3 = cpy_r_r2 >= 0;
    if (unlikely(!cpy_r_r3)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_using_default' */
    cpy_r_r5 = CPyObject_GetAttr(cpy_r_instance, cpy_r_r4);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    if (unlikely(!PyBool_Check(cpy_r_r5))) {
        CPy_TypeError("bool", cpy_r_r5); cpy_r_r6 = 2;
    } else
        cpy_r_r6 = cpy_r_r5 == Py_True;
    CPy_DECREF(cpy_r_r5);
    if (unlikely(cpy_r_r6 == 2)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    if (!cpy_r_r6) goto CPyL11;
    cpy_r_r7 = CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS;
    if (likely(cpy_r_r7 != NULL)) goto CPyL10;
    PyErr_SetString(PyExc_NameError, "value for final name \"_ENVIRONMENT_VARIABLES_USING_DEFAULTS\" was not set");
    cpy_r_r8 = 0;
    if (unlikely(!cpy_r_r8)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    CPy_Unreachable();
CPyL10: ;
    cpy_r_r9 = CPyDict_SetItem(cpy_r_r7, cpy_r_name, cpy_r_instance);
    cpy_r_r10 = cpy_r_r9 >= 0;
    if (unlikely(!cpy_r_r10)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    } else
        goto CPyL15;
CPyL11: ;
    cpy_r_r11 = CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER;
    if (likely(cpy_r_r11 != NULL)) goto CPyL14;
    PyErr_SetString(PyExc_NameError, "value for final name \"_ENVIRONMENT_VARIABLES_SET_BY_USER\" was not set");
    cpy_r_r12 = 0;
    if (unlikely(!cpy_r_r12)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
    CPy_Unreachable();
CPyL14: ;
    cpy_r_r13 = CPyDict_SetItem(cpy_r_r11, cpy_r_name, cpy_r_instance);
    cpy_r_r14 = cpy_r_r13 >= 0;
    if (unlikely(!cpy_r_r14)) {
        CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL16;
    }
CPyL15: ;
    return 1;
CPyL16: ;
    cpy_r_r15 = 2;
    return cpy_r_r15;
}

PyObject *CPyPy_registry____register_new_env(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
    static const char * const kwlist[] = {"name", "instance", 0};
    static CPyArg_Parser parser = {"OO:_register_new_env", kwlist, 0};
    PyObject *obj_name;
    PyObject *obj_instance;
    if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_name, &obj_instance)) {
        return NULL;
    }
    PyObject *arg_name;
    if (likely(PyUnicode_Check(obj_name)))
        arg_name = obj_name;
    else {
        CPy_TypeError("str", obj_name); 
        goto fail;
    }
    PyObject *arg_instance = obj_instance;
    char retval = CPyDef_registry____register_new_env(arg_name, arg_instance);
    if (retval == 2) {
        return NULL;
    }
    PyObject *retbox = Py_None;
    CPy_INCREF(retbox);
    return retbox;
fail: ;
    CPy_AddTraceback("typed_envs/registry.py", "_register_new_env", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
    return NULL;
}

char CPyDef_registry_____top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    void *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    void *cpy_r_r20;
    void *cpy_r_r21;
    void *cpy_r_r22;
    void *cpy_r_r23;
    char cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    void *cpy_r_r29;
    void *cpy_r_r30;
    PyObject **cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    PyObject *cpy_r_r44;
    PyObject *cpy_r_r45;
    int32_t cpy_r_r46;
    char cpy_r_r47;
    PyObject *cpy_r_r48;
    PyObject *cpy_r_r49;
    PyObject *cpy_r_r50;
    int32_t cpy_r_r51;
    char cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    int32_t cpy_r_r56;
    char cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    CPyPtr cpy_r_r62;
    CPyPtr cpy_r_r63;
    CPyPtr cpy_r_r64;
    CPyPtr cpy_r_r65;
    PyObject *cpy_r_r66;
    PyObject *cpy_r_r67;
    int32_t cpy_r_r68;
    char cpy_r_r69;
    char cpy_r_r70;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('annotations',) */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__future__' */
    cpy_r_r8 = CPyStatic_registry___globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r10 = (void *)&CPyModule___future__;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Any', 'Final') */
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r13 = CPyStatic_registry___globals;
    cpy_r_r14 = CPyImport_ImportFromMany(cpy_r_r12, cpy_r_r11, cpy_r_r11, cpy_r_r13);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r15 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r15, cpy_r_r14);
    CPy_DECREF(cpy_r_r14);
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvironmentVariable',) */
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs._env_var' */
    cpy_r_r18 = CPyStatic_registry___globals;
    cpy_r_r19 = CPyImport_ImportFromMany(cpy_r_r17, cpy_r_r16, cpy_r_r16, cpy_r_r18);
    if (unlikely(cpy_r_r19 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r20 = (void *)&CPyModule_typed_envs____env_var;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r20, cpy_r_r19);
    CPy_DECREF(cpy_r_r19);
    cpy_r_r21 = (void *)&CPyModule_typed_envs___typing;
    cpy_r_r22 = (void *)&CPyImportState_typed_envs___typing;
    cpy_r_r23 = CPyModuleLockAPI_typed_envs;
    cpy_r_r24 = CPyImport_IsInitialized(cpy_r_r22);
    if (!cpy_r_r24) goto CPyL10;
    cpy_r_r25 = PyImport_GetModuleDict();
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.typing' */
    cpy_r_r27 = CPyDict_GetItem(cpy_r_r25, cpy_r_r26);
    if (unlikely(cpy_r_r27 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r28 = cpy_r_r27;
    goto CPyL14;
CPyL10: ;
    cpy_r_r29 = CPyInitOnly_typed_envs___typing;
    cpy_r_r30 = CPyExec_typed_envs___typing;
    cpy_r_r31 = (PyObject **)&CPyModule_typed_envs___typing__internal;
    cpy_r_r32 = PyImport_GetModuleDict();
    cpy_r_r33 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs__mypyc' */
    cpy_r_r34 = CPyDict_GetItem(cpy_r_r32, cpy_r_r33);
    if (unlikely(cpy_r_r34 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r35 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r36 = CPyObject_GetAttr(cpy_r_r34, cpy_r_r35);
    CPy_DECREF(cpy_r_r34);
    if (unlikely(cpy_r_r36 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r37 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-314-x86_64-linux-gnu.so' */
    cpy_r_r38 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typed_envs.typing' */
    cpy_r_r39 = CPyImport_ImportNative(cpy_r_r38, cpy_r_r29, cpy_r_r30, cpy_r_r31, cpy_r_r21, cpy_r_r22, cpy_r_r23, cpy_r_r36, cpy_r_r37, 0);
    CPy_DECREF(cpy_r_r36);
    if (unlikely(cpy_r_r39 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r28 = cpy_r_r39;
CPyL14: ;
    cpy_r_r40 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('EnvRegistry', 'VarName') */
    cpy_r_r41 = CPyStatic_registry___globals;
    cpy_r_r42 = CPyImport_GetNativeAttrs(cpy_r_r28, cpy_r_r40, cpy_r_r40, cpy_r_r41);
    CPy_DECREF(cpy_r_r28);
    if (unlikely(cpy_r_r42 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    } else
        goto CPyL25;
CPyL15: ;
    cpy_r_r43 = PyDict_New();
    if (unlikely(cpy_r_r43 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    CPyStatic_registry___ENVIRONMENT = cpy_r_r43;
    CPy_INCREF(CPyStatic_registry___ENVIRONMENT);
    cpy_r_r44 = CPyStatic_registry___globals;
    cpy_r_r45 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ENVIRONMENT' */
    cpy_r_r46 = CPyDict_SetItem(cpy_r_r44, cpy_r_r45, cpy_r_r43);
    CPy_DECREF(cpy_r_r43);
    cpy_r_r47 = cpy_r_r46 >= 0;
    if (unlikely(!cpy_r_r47)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r48 = PyDict_New();
    if (unlikely(cpy_r_r48 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER = cpy_r_r48;
    CPy_INCREF(CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER);
    cpy_r_r49 = CPyStatic_registry___globals;
    cpy_r_r50 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_SET_BY_USER' */
    cpy_r_r51 = CPyDict_SetItem(cpy_r_r49, cpy_r_r50, cpy_r_r48);
    CPy_DECREF(cpy_r_r48);
    cpy_r_r52 = cpy_r_r51 >= 0;
    if (unlikely(!cpy_r_r52)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r53 = PyDict_New();
    if (unlikely(cpy_r_r53 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS = cpy_r_r53;
    CPy_INCREF(CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS);
    cpy_r_r54 = CPyStatic_registry___globals;
    cpy_r_r55 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_USING_DEFAULTS' */
    cpy_r_r56 = CPyDict_SetItem(cpy_r_r54, cpy_r_r55, cpy_r_r53);
    CPy_DECREF(cpy_r_r53);
    cpy_r_r57 = cpy_r_r56 >= 0;
    if (unlikely(!cpy_r_r57)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r58 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ENVIRONMENT' */
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_SET_BY_USER' */
    cpy_r_r60 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_ENVIRONMENT_VARIABLES_USING_DEFAULTS' */
    cpy_r_r61 = PyList_New(3);
    if (unlikely(cpy_r_r61 == NULL)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    cpy_r_r62 = (CPyPtr)((CPyPtr)cpy_r_r61 + offsetof(PyListObject, ob_item));
    cpy_r_r63 = *(CPyPtr *)cpy_r_r62;
    CPy_INCREF(cpy_r_r58);
    *(PyObject * *)cpy_r_r63 = cpy_r_r58;
    CPy_INCREF(cpy_r_r59);
    cpy_r_r64 = (CPyPtr)((uint64_t)cpy_r_r63 + (uint64_t)8);
    *(PyObject * *)cpy_r_r64 = cpy_r_r59;
    CPy_INCREF(cpy_r_r60);
    cpy_r_r65 = (CPyPtr)((uint64_t)cpy_r_r63 + (uint64_t)16);
    *(PyObject * *)cpy_r_r65 = cpy_r_r60;
    cpy_r_r66 = CPyStatic_registry___globals;
    cpy_r_r67 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__all__' */
    cpy_r_r68 = CPyDict_SetItem(cpy_r_r66, cpy_r_r67, cpy_r_r61);
    CPy_DECREF_NO_IMM(cpy_r_r61);
    cpy_r_r69 = cpy_r_r68 >= 0;
    if (unlikely(!cpy_r_r69)) {
        CPy_AddTraceback("typed_envs/registry.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_registry___globals);
        goto CPyL24;
    }
    return 1;
CPyL24: ;
    cpy_r_r70 = 2;
    return cpy_r_r70;
CPyL25: ;
    CPy_DECREF(cpy_r_r42);
    goto CPyL15;
}
static PyMethodDef typingmodule_methods[] = {
    {NULL, NULL, 0, NULL}
};

static int CPyExec_typed_envs___typing__impl(PyObject *module)
{
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_typed_envs___typing__internal, "__name__");
    CPyStatic_typing___globals = PyModule_GetDict(CPyModule_typed_envs___typing__internal);
    if (unlikely(CPyStatic_typing___globals == NULL))
        goto fail;
    char result = CPyDef_typing_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_typed_envs___typing__internal);
    Py_CLEAR(modname);
    return -1;
}
int CPyExec_typed_envs___typing(PyObject *module)
{
    return CPyImport_Exec(module, CPyExec_typed_envs___typing__impl, &CPyImportState_typed_envs___typing, &CPyModule_typed_envs___typing);
}
static struct PyModuleDef typingmodule = {
    PyModuleDef_HEAD_INIT,
    "typed_envs.typing",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    typingmodule_methods,
    NULL,
};

PyObject *CPyInitOnly_typed_envs___typing(void)
{
    if (CPyModule_typed_envs___typing__internal) {
        Py_INCREF(CPyModule_typed_envs___typing__internal);
        return CPyModule_typed_envs___typing__internal;
    }
    CPyModule_typed_envs___typing__internal = PyModule_Create(&typingmodule);
    return CPyModule_typed_envs___typing__internal;
}

PyObject *CPyInit_typed_envs___typing(void)
{
    PyObject* modname = NULL;
    PyObject *initializing_spec = NULL;
    if (CPyModule_typed_envs___typing__internal) {
        Py_INCREF(CPyModule_typed_envs___typing__internal);
        return CPyModule_typed_envs___typing__internal;
    }
    CPyModule_typed_envs___typing__internal = PyModule_Create(&typingmodule);
    if (unlikely(CPyModule_typed_envs___typing__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("typed_envs.typing");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "typed_envs__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-314-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_typed_envs___typing__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    initializing_spec = CPyImport_BeginInitializing(CPyModule_typed_envs___typing__internal);
    if (initializing_spec == NULL)
        goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_typed_envs___typing__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_typed_envs___typing(CPyModule_typed_envs___typing__internal) != 0)
        goto fail;
    rv = CPyImport_EndInitializing(initializing_spec);
    initializing_spec = NULL;
    if (rv < 0)
        goto fail;
    return CPyModule_typed_envs___typing__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("typed_envs.typing");
                    if (modname == NULL) CPyError_OutOfMemory();
            }
            PyObject_DelItem(PyImport_GetModuleDict(), modname);
            PyErr_Clear();
            Py_DECREF(modname);
            if (initializing_spec != NULL) {
                    CPyImport_EndInitializing(initializing_spec);
                    PyErr_Clear();
            }
            Py_CLEAR(CPyModule_typed_envs___typing__internal);
            PyErr_Restore(exc_type, exc_val, exc_tb);
    }
    return NULL;
}

char CPyDef_typing_____top_level__(void) {
    void *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    char cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    void *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject **cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    int32_t cpy_r_r21;
    char cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    tuple_T2OO cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject *cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject **cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    int32_t cpy_r_r40;
    char cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    PyObject *cpy_r_r44;
    PyObject *cpy_r_r45;
    PyObject *cpy_r_r46;
    CPyPtr cpy_r_r47;
    CPyPtr cpy_r_r48;
    PyObject *cpy_r_r49;
    PyObject *cpy_r_r50;
    PyObject *cpy_r_r51;
    tuple_T2OO cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    PyObject *cpy_r_r56;
    int32_t cpy_r_r57;
    char cpy_r_r58;
    char cpy_r_r59;
    cpy_r_r0 = (void *)&CPyModule_builtins;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r2 = CPyImport_GetModuleCacheForImport(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r3 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r4 = cpy_r_r2 != cpy_r_r3;
    if (cpy_r_r4) goto CPyL4;
    cpy_r_r5 = PyImport_Import(cpy_r_r1);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r0, cpy_r_r5);
    CPy_DECREF(cpy_r_r5);
CPyL4: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('TYPE_CHECKING', 'Any', 'Callable', 'NewType') */
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r8 = CPyStatic_typing___globals;
    cpy_r_r9 = CPyImport_ImportFromMany(cpy_r_r7, cpy_r_r6, cpy_r_r6, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r10 = (void *)&CPyModule_typing;
    CPyImport_ReplaceModuleCacheForImport(cpy_r_r10, cpy_r_r9);
    CPy_DECREF(cpy_r_r9);
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'VarName' */
    cpy_r_r12 = (PyObject *)&PyUnicode_Type;
    cpy_r_r13 = CPyStatic_typing___globals;
    cpy_r_r14 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'NewType' */
    cpy_r_r15 = CPyDict_GetItem(cpy_r_r13, cpy_r_r14);
    if (unlikely(cpy_r_r15 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    PyObject *cpy_r_r16[2] = {cpy_r_r11, cpy_r_r12};
    cpy_r_r17 = (PyObject **)&cpy_r_r16;
    cpy_r_r18 = PyObject_Vectorcall(cpy_r_r15, cpy_r_r17, 2, 0);
    CPy_DECREF(cpy_r_r15);
    if (unlikely(cpy_r_r18 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r19 = CPyStatic_typing___globals;
    cpy_r_r20 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'VarName' */
    cpy_r_r21 = CPyDict_SetItem(cpy_r_r19, cpy_r_r20, cpy_r_r18);
    CPy_DECREF(cpy_r_r18);
    cpy_r_r22 = cpy_r_r21 >= 0;
    if (unlikely(!cpy_r_r22)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvRegistry' */
    cpy_r_r24 = (PyObject *)&PyDict_Type;
    cpy_r_r25 = CPyStatic_typing___globals;
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'VarName' */
    cpy_r_r27 = CPyDict_GetItem(cpy_r_r25, cpy_r_r26);
    if (unlikely(cpy_r_r27 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r28 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvironmentVariable[Any]' */
    CPy_INCREF(cpy_r_r28);
    cpy_r_r29.f0 = cpy_r_r27;
    cpy_r_r29.f1 = cpy_r_r28;
    cpy_r_r30 = PyTuple_New(2);
    if (unlikely(cpy_r_r30 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp9 = cpy_r_r29.f0;
    PyTuple_SET_ITEM(cpy_r_r30, 0, __tmp9);
    PyObject *__tmp10 = cpy_r_r29.f1;
    PyTuple_SET_ITEM(cpy_r_r30, 1, __tmp10);
    cpy_r_r31 = PyObject_GetItem(cpy_r_r24, cpy_r_r30);
    CPy_DECREF(cpy_r_r30);
    if (unlikely(cpy_r_r31 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r32 = CPyStatic_typing___globals;
    cpy_r_r33 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'NewType' */
    cpy_r_r34 = CPyDict_GetItem(cpy_r_r32, cpy_r_r33);
    if (unlikely(cpy_r_r34 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL21;
    }
    PyObject *cpy_r_r35[2] = {cpy_r_r23, cpy_r_r31};
    cpy_r_r36 = (PyObject **)&cpy_r_r35;
    cpy_r_r37 = PyObject_Vectorcall(cpy_r_r34, cpy_r_r36, 2, 0);
    CPy_DECREF(cpy_r_r34);
    if (unlikely(cpy_r_r37 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL21;
    }
    CPy_DECREF(cpy_r_r31);
    cpy_r_r38 = CPyStatic_typing___globals;
    cpy_r_r39 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'EnvRegistry' */
    cpy_r_r40 = CPyDict_SetItem(cpy_r_r38, cpy_r_r39, cpy_r_r37);
    CPy_DECREF(cpy_r_r37);
    cpy_r_r41 = cpy_r_r40 >= 0;
    if (unlikely(!cpy_r_r41)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r42 = CPyStatic_typing___globals;
    cpy_r_r43 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Callable' */
    cpy_r_r44 = CPyDict_GetItem(cpy_r_r42, cpy_r_r43);
    if (unlikely(cpy_r_r44 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r45 = (PyObject *)&PyUnicode_Type;
    cpy_r_r46 = PyList_New(1);
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL22;
    }
    cpy_r_r47 = (CPyPtr)((CPyPtr)cpy_r_r46 + offsetof(PyListObject, ob_item));
    cpy_r_r48 = *(CPyPtr *)cpy_r_r47;
    CPy_INCREF(cpy_r_r45);
    *(PyObject * *)cpy_r_r48 = cpy_r_r45;
    cpy_r_r49 = CPyStatic_typing___globals;
    cpy_r_r50 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Any' */
    cpy_r_r51 = CPyDict_GetItem(cpy_r_r49, cpy_r_r50);
    if (unlikely(cpy_r_r51 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL23;
    }
    cpy_r_r52.f0 = cpy_r_r46;
    cpy_r_r52.f1 = cpy_r_r51;
    cpy_r_r53 = PyTuple_New(2);
    if (unlikely(cpy_r_r53 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp11 = cpy_r_r52.f0;
    PyTuple_SET_ITEM(cpy_r_r53, 0, __tmp11);
    PyObject *__tmp12 = cpy_r_r52.f1;
    PyTuple_SET_ITEM(cpy_r_r53, 1, __tmp12);
    cpy_r_r54 = PyObject_GetItem(cpy_r_r44, cpy_r_r53);
    CPy_DECREF(cpy_r_r44);
    CPy_DECREF(cpy_r_r53);
    if (unlikely(cpy_r_r54 == NULL)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    cpy_r_r55 = CPyStatic_typing___globals;
    cpy_r_r56 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'StringConverter' */
    cpy_r_r57 = CPyDict_SetItem(cpy_r_r55, cpy_r_r56, cpy_r_r54);
    CPy_DECREF(cpy_r_r54);
    cpy_r_r58 = cpy_r_r57 >= 0;
    if (unlikely(!cpy_r_r58)) {
        CPy_AddTraceback("typed_envs/typing.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_typing___globals);
        goto CPyL20;
    }
    return 1;
CPyL20: ;
    cpy_r_r59 = 2;
    return cpy_r_r59;
CPyL21: ;
    CPy_DecRef(cpy_r_r31);
    goto CPyL20;
CPyL22: ;
    CPy_DecRef(cpy_r_r44);
    goto CPyL20;
CPyL23: ;
    CPy_DecRef(cpy_r_r44);
    CPy_DecRef(cpy_r_r46);
    goto CPyL20;
}

int CPyGlobalsInit(void)
{
    static int is_initialized = 0;
    if (is_initialized) return 0;
    
    CPy_Init();
    CPyModule_typed_envs = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs____env_var = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___factory = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___registry = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___ENVIRONMENT_VARIABLES = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___factory = (CPyModuleCache)Py_None;
    CPyModule_typed_envs____typed = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule___future__ = (CPyModuleCache)Py_None;
    CPyModule_functools = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs____env_var = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___registry = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule___future__ = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs____env_var = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___typing = (CPyModuleCache)Py_None;
    CPyModule_typed_envs___typing = (CPyModuleCache)Py_None;
    CPyModule_builtins = (CPyModuleCache)Py_None;
    CPyModule_typing = (CPyModuleCache)Py_None;
    if (CPyStatics_Initialize(CPyStatics, CPyLit_Str, CPyLit_Bytes, CPyLit_Int, CPyLit_Float, CPyLit_Complex, CPyLit_Tuple, CPyLit_FrozenSet) < 0) {
        return -1;
    }
    is_initialized = 1;
    return 0;
}

CPyModuleLockAPI *CPyModuleLockAPI_typed_envs = NULL;
PyObject *CPyStatics[DIFFCHECK_PLACEHOLDER];
const char * const CPyLit_Str[] = {
    "\006\017default_factory\ncreate_env\020string_converter\averbose\bbuiltins\003Any",
    "\005\bOptional\aTypeVar\006typing\023EnvironmentVariable\023typed_envs._env_var",
    "\004\rEnvVarFactory\006logger\022typed_envs.factory\023typed_envs.registry",
    "\003\021typed_envs__mypyc\b__file__ .cpython-314-x86_64-linux-gnu.so",
    "\002\vENVIRONMENT\"_ENVIRONMENT_VARIABLES_SET_BY_USER",
    "\002%_ENVIRONMENT_VARIABLES_USING_DEFAULTS\021typed_envs.typing",
    "\001\017StringConverter",
    "\001\202ytyped_envs is used to create specialized `EnvironmentVariable` objects that behave exactly the same as any other instance of the `typ` used to create them.\n\ntyped_envs is used for:\n    - defining your envs in a readable, user friendly way\n    - enhancing type hints for the returned instances\n    - enhancing __repr__ of the returned instance with extra contextual information\n",
    "\001\vdescription",
    "\001\205M\nIn the example below, `some_var` can be used just like as any other `int` object.\n\n```\nimport typed_envs\nsome_var = typed_envs.create_env(\"SET_WITH_THIS_ENV\", int, 10)\n>>> isinstance(some_var, int)\nTrue\n>>> isinstance(some_var, EnvironmentVariable)\nTrue\n```\n\nThere are only 2 differences between `some_var` and `int(10)`:\n    - `some_var` will properly type check as an instance of both `int` and `EnvironmentVariable`\n    - `some_var.__repr__()` will include contextual information about the `EnvironmentVariable`.\n\n```\n>>> some_var\n<EnvironmentVariable[name=`SET_WITH_THIS_ENV`, type=int, default_value=10, current_value=10, using_default=True]>\n>>> str(some_var)\n\"10\"\n>>> some_var + 5\n15\n>>> 20 / some_var\n2\n```\n\n",
    "\a\021description_addon\001T\a__all__\rTYPE_CHECKING\005Final\tTYPEDENVS\b_factory",
    "\006\006SHUTUP\024EnvironmentVariable[\001]\b__args__\n__module__\f__qualname__",
    "\a\a__doc__\a__int__\017__annotations__\016__parameters__\tTypeError\004args\abases: ",
    "\a\atyped: \003map\vannotations\n__future__\tlru_cache\tfunctools\b__repr__",
    "\005\a__str__\n__origin__\032__TYPED_CLS_DICT_CONSTANTS\016build_subclass\amaxsize",
    "\005\016_using_default\vEnvRegistry\aVarName\bCallable\aNewType",
    "\001\030EnvironmentVariable[Any]",
    "",
};
const char * const CPyLit_Bytes[] = {
    "",
};
const char * const CPyLit_Int[] = {
    "",
};
const double CPyLit_Float[] = {0};
const double CPyLit_Complex[] = {0};
const int CPyLit_Tuple[] = {
    15, 3, 8, 9, 10, 1, 12, 3, 14, 15, 3, 3, 21, 22, 23, 1, 25, 2, 32,
    33, 1, 14, 1, 6, 1, 51, 1, 53, 2, 33, 10, 1, 60, 2, 8, 33, 2, 62, 63,
    4, 32, 8, 64, 65
};
const int CPyLit_FrozenSet[] = {0};
CPyModule *CPyModule_typed_envs__internal = NULL;
CPyImportState CPyImportState_typed_envs = {0};
CPyModuleCache CPyModule_typed_envs;
PyObject *CPyStatic_typed_envs___globals;
CPyModuleCache CPyModule_builtins;
CPyModuleCache CPyModule_typing;
CPyModuleCache CPyModule_typed_envs____env_var;
CPyModuleCache CPyModule_typed_envs___factory;
CPyModule *CPyModule_typed_envs___registry__internal = NULL;
CPyImportState CPyImportState_typed_envs___registry = {0};
CPyModuleCache CPyModule_typed_envs___registry;
CPyModule *CPyModule_typed_envs___typing__internal = NULL;
CPyImportState CPyImportState_typed_envs___typing = {0};
CPyModuleCache CPyModule_typed_envs___typing;
int CPyExec_typed_envs(PyObject *module);
PyObject *CPyInit_typed_envs(void);
PyObject *CPyInitOnly_typed_envs(void);
CPyModule *CPyModule_typed_envs___ENVIRONMENT_VARIABLES__internal = NULL;
CPyImportState CPyImportState_typed_envs___ENVIRONMENT_VARIABLES = {0};
CPyModuleCache CPyModule_typed_envs___ENVIRONMENT_VARIABLES;
PyObject *CPyStatic_ENVIRONMENT_VARIABLES___globals;
int CPyExec_typed_envs___ENVIRONMENT_VARIABLES(PyObject *module);
PyObject *CPyInit_typed_envs___ENVIRONMENT_VARIABLES(void);
PyObject *CPyInitOnly_typed_envs___ENVIRONMENT_VARIABLES(void);
CPyModule *CPyModule_typed_envs____typed__internal = NULL;
CPyImportState CPyImportState_typed_envs____typed = {0};
CPyModuleCache CPyModule_typed_envs____typed;
PyObject *CPyStatic__typed___globals;
CPyModuleCache CPyModule___future__;
CPyModuleCache CPyModule_functools;
int CPyExec_typed_envs____typed(PyObject *module);
PyObject *CPyInit_typed_envs____typed(void);
PyObject *CPyInitOnly_typed_envs____typed(void);
PyObject *CPyStatic_registry___globals;
int CPyExec_typed_envs___registry(PyObject *module);
PyObject *CPyInit_typed_envs___registry(void);
PyObject *CPyInitOnly_typed_envs___registry(void);
PyObject *CPyStatic_typing___globals;
int CPyExec_typed_envs___typing(PyObject *module);
PyObject *CPyInit_typed_envs___typing(void);
PyObject *CPyInitOnly_typed_envs___typing(void);
PyObject *CPyDef_typed_envs___create_env(PyObject *cpy_r_name, PyObject *cpy_r_typ, PyObject *cpy_r_default, PyObject *cpy_r_init_args, PyObject *cpy_r_string_converter, char cpy_r_verbose, PyObject *cpy_r_init_kwargs);
PyObject *CPyPy_typed_envs___create_env(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
char CPyDef_typed_envs_____top_level__(void);
PyObject *CPyStatic_ENVIRONMENT_VARIABLES____factory = NULL;
PyObject *CPyStatic_ENVIRONMENT_VARIABLES___SHUTUP = NULL;
char CPyDef_ENVIRONMENT_VARIABLES_____top_level__(void);
PyObject *CPyStatic__typed_____TYPED_CLS_DICT_CONSTANTS = NULL;
PyTypeObject *CPyType__typed___build_subclass_env;
PyObject *CPyDef__typed___build_subclass_env(void);
CPyThreadLocal typed_envs____typed___build_subclass_envObject *_typed___build_subclass_env_free_instance;
PyTypeObject *CPyType__typed_____int___3_build_subclass_obj;
PyObject *CPyDef__typed_____int___3_build_subclass_obj(void);
CPyThreadLocal typed_envs____typed_____int___3_build_subclass_objObject *_typed_____int___3_build_subclass_obj_free_instance;
PyObject *CPyDef__typed_____int___3_build_subclass_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
PyObject *CPyPy__typed_____int___3_build_subclass_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
CPyTagged CPyDef__typed_____int___3_build_subclass_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self);
PyObject *CPyPy__typed_____int___3_build_subclass_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
PyObject *CPyDef__typed___build_subclass(PyObject *cpy_r_type_arg);
PyObject *CPyPy__typed___build_subclass(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
char CPyDef__typed_____top_level__(void);
PyObject *CPyStatic_registry___ENVIRONMENT = NULL;
PyObject *CPyStatic_registry____ENVIRONMENT_VARIABLES_SET_BY_USER = NULL;
PyObject *CPyStatic_registry____ENVIRONMENT_VARIABLES_USING_DEFAULTS = NULL;
char CPyDef_registry____register_new_env(PyObject *cpy_r_name, PyObject *cpy_r_instance);
PyObject *CPyPy_registry____register_new_env(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
char CPyDef_registry_____top_level__(void);
char CPyDef_typing_____top_level__(void);

static int exec_typed_envs__mypyc(PyObject *module)
{
    int res;
    PyObject *capsule;
    PyObject *tmp;
    
    if (CPyModuleLockAPI_typed_envs == NULL) {
        CPyModuleLockAPI_typed_envs = CPyModuleLockAPI_Alloc();
        if (CPyModuleLockAPI_typed_envs == NULL) goto fail;
    }
    if (intern_strings() < 0) goto fail;
    if (CPyGlobalsInit() < 0) goto fail;
    
    extern PyObject *CPyInit_typed_envs(void);
    capsule = PyCapsule_New((void *)CPyInit_typed_envs, "typed_envs__mypyc.init_typed_envs", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_typed_envs", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }
    
    extern PyObject *CPyInit_typed_envs___ENVIRONMENT_VARIABLES(void);
    capsule = PyCapsule_New((void *)CPyInit_typed_envs___ENVIRONMENT_VARIABLES, "typed_envs__mypyc.init_typed_envs___ENVIRONMENT_VARIABLES", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_typed_envs___ENVIRONMENT_VARIABLES", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }
    
    extern PyObject *CPyInit_typed_envs____typed(void);
    capsule = PyCapsule_New((void *)CPyInit_typed_envs____typed, "typed_envs__mypyc.init_typed_envs____typed", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_typed_envs____typed", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }
    
    extern PyObject *CPyInit_typed_envs___registry(void);
    capsule = PyCapsule_New((void *)CPyInit_typed_envs___registry, "typed_envs__mypyc.init_typed_envs___registry", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_typed_envs___registry", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }
    
    extern PyObject *CPyInit_typed_envs___typing(void);
    capsule = PyCapsule_New((void *)CPyInit_typed_envs___typing, "typed_envs__mypyc.init_typed_envs___typing", NULL);
    if (!capsule) {
        goto fail;
    }
    res = PyObject_SetAttrString(module, "init_typed_envs___typing", capsule);
    Py_DECREF(capsule);
    if (res < 0) {
        goto fail;
    }
    
    return 0;
    fail:
    return -1;
}
static PyModuleDef module_def_typed_envs__mypyc = {
    PyModuleDef_HEAD_INIT,
    .m_name = "typed_envs__mypyc",
    .m_doc = NULL,
    .m_size = -1,
    .m_methods = NULL,
};
PyMODINIT_FUNC PyInit_typed_envs__mypyc(void) {
    static PyObject *module = NULL;
    if (module) {
        Py_INCREF(module);
        return module;
    }
    module = PyModule_Create(&module_def_typed_envs__mypyc);
    if (!module) {
        return NULL;
    }
    if (exec_typed_envs__mypyc(module) < 0) {
        Py_DECREF(module);
        module = NULL;
        return NULL;
    }
    return module;
}
