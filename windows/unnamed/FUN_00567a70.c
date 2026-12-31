// FUN_00567a70  Windows 0x567a70

undefined4 __thiscall FUN_00567a70(char *param_1,int param_2,uint *param_3)

{
  va_list in_EAX;
  uint uVar1;
  undefined4 uVar2;
  uint _Count;
  char *unaff_EDI;
  
  _Count = param_2 - 1;
  uVar2 = 0;
  uVar1 = __vsnprintf(unaff_EDI,_Count,param_1,in_EAX);
  if (((int)uVar1 < 0) || (_Count < uVar1)) {
    unaff_EDI[_Count] = '\0';
    uVar2 = 0x8007007a;
  }
  else {
    if (uVar1 != _Count) goto LAB_00567aa3;
    unaff_EDI[_Count] = '\0';
  }
  uVar1 = _Count;
LAB_00567aa3:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1;
  }
  return uVar2;
}

