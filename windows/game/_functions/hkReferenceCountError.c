// hkReferenceCountError(hkReferencedObject const*, char const*)  Windows 0x651cf0

void FUN_00651cf0(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_200 [512];
  
  FUN_00651c90(auStack_200,0x200);
  iVar2 = (int)*(short *)(param_1 + 6);
  pcVar10 = " * Do you have more than 32768 references? (unlikely)\n";
  pcVar9 = " * Is this a valid object?\n";
  pcVar8 = 
  " * In a multithreaded environment, what is the hkReferencedObject lock mode you use (see setLockMode())?\n"
  ;
  pcVar7 = " * Have you called removeReference too many times?\n";
  pcVar6 = " * Are you calling delete instead of removeReference?\n";
  puVar5 = &UNK_00832670;
  puVar4 = &UNK_00832668;
  pcVar3 = " with ref count of ";
  FUN_00651600("Reference count error on object ");
  FUN_00651560(param_1);
  FUN_00651600(pcVar3);
  FUN_006516c0(iVar2);
  FUN_00651600(puVar4);
  FUN_00651600(param_2);
  FUN_00651600(puVar5);
  FUN_00651600(pcVar6);
  FUN_00651600(pcVar7);
  FUN_00651600(pcVar8);
  FUN_00651600(pcVar9);
  FUN_00651600(pcVar10);
  iVar2 = (**(code **)(*DAT_02dad2d0 + 0xc))
                    (3,0x2c66f2d8,auStack_200,".\\System\\Error\\hkError.cpp",0x1f);
  if (iVar2 == 0) {
    FUN_00651520();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

