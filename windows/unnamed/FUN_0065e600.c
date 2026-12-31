// FUN_0065e600  Windows 0x65e600

void __fastcall FUN_0065e600(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined1 local_200 [512];
  
  switch(in_EAX) {
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    param_1 = param_1 * (param_2 >> 2);
    param_2 = 4;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0x20:
    FUN_00654c60(param_4,param_2,param_1);
    return;
  }
  FUN_00651c90(local_200,0x200);
  FUN_00651600("Unknown class member found during write of plain data array.");
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0x747e1e03,local_200,".\\Copier\\hkObjectCopier.cpp",0xfd);
  if (iVar2 == 0) {
    FUN_00651520();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

