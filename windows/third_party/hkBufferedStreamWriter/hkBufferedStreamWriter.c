// hkBufferedStreamWriter::hkBufferedStreamWriter(void*, int, hkBool)  Windows 0x652bb0

undefined4 * __thiscall FUN_00652bb0(undefined4 *param_1,void *param_2,size_t param_3,char param_4)

{
  size_t sVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkBufferedStreamWriter::vftable;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  sVar1 = param_3 - 1;
  if (param_4 == '\0') {
    sVar1 = param_3;
  }
  param_1[5] = sVar1;
  *(undefined1 *)(param_1 + 6) = 0;
  if (param_4 != '\0') {
    _memset(param_2,0,param_3);
  }
  return param_1;
}

