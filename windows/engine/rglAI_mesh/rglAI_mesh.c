// rglAI_mesh::rglAI_mesh()  Windows 0x5079b0

void FUN_005079b0(void)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b57e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00624936(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}

