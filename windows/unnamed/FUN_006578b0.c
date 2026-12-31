// FUN_006578b0  Windows 0x6578b0

int __fastcall FUN_006578b0(int *param_1)

{
  int iVar1;
  undefined1 auStackY_8c [128];
  undefined1 *puVar2;
  
  puVar2 = auStackY_8c + 0x8b;
  iVar1 = (**(code **)(*param_1 + 0x10))(puVar2,1,param_1);
  if (iVar1 == 0) {
    return -1;
  }
  return (int)(char)((uint)puVar2 >> 0x18);
}

