// rglMeta_mesh::~rglMeta_mesh()  Windows 0x43ea00

void __fastcall FUN_0043ea00(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      FUN_0043e830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  FUN_00452ed0();
  iVar1 = 4;
  do {
    FUN_0043e7c0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}

