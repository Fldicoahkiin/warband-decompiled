// _hkErrorMessage  Windows 0x651de0

void FUN_00651de0(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_200 [512];
  
  FUN_00651c90(auStack_200,0x200);
  FUN_00651600(param_1);
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0x2636fe25,auStack_200,".\\System\\Error\\hkError.cpp",0x26);
  if (iVar2 == 0) {
    FUN_00651520();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

