// hkClass::hkClass(char const*, hkClass const*, int, hkClass const**, int, hkClassEnum const*, int, hkClassMember const*, int, void const*, hkCustomAttributes const*, unsigned int, unsigned int)  Linux 0x10f3a40

/* hkClass::hkClass(char const*, hkClass const*, int, hkClass const**, int, hkClassEnum const*, int,
   hkClassMember const*, int, void const*, hkCustomAttributes const*, unsigned int, unsigned int) */

void __thiscall
hkClass::hkClass(hkClass *this,char *param_1,hkClass *param_2,int param_3,hkClass **param_4,
                int param_5,hkClassEnum *param_6,int param_7,hkClassMember *param_8,int param_9,
                void *param_10,hkCustomAttributes *param_11,uint param_12,uint param_13)

{
  *(char **)this = param_1;
  *(hkClass **)(this + 8) = param_2;
  *(int *)(this + 0x10) = param_3;
  *(int *)(this + 0x14) = param_5;
  *(hkClassEnum **)(this + 0x18) = param_6;
  *(int *)(this + 0x20) = param_7;
  *(hkClassMember **)(this + 0x28) = param_8;
  *(int *)(this + 0x30) = param_9;
  *(void **)(this + 0x38) = param_10;
  *(hkCustomAttributes **)(this + 0x40) = param_11;
  *(uint *)(this + 0x48) = param_12;
  *(uint *)(this + 0x4c) = param_13;
  return;
}

