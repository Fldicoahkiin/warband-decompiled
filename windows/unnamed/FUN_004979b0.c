// FUN_004979b0  Windows 0x4979b0

void FUN_004979b0(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 auStack_90 [3];
  undefined4 uStack_84;
  
  puVar4 = &DAT_0087c57c;
  do {
    pcVar1 = (char *)(puVar4 + -5);
    if (*(char *)(puVar4 + -5) != '\0') {
      iVar2 = Ordinal_151(*puVar4,puVar4 + 1);
      if (iVar2 != 0) {
        iVar2 = Ordinal_16(*puVar4,param_1 + 0x18,0x1000,0);
        puVar4[0x42] = iVar2;
        if (iVar2 == 0) {
          if (*pcVar1 == '\x01') {
            Ordinal_3(*puVar4);
          }
          *pcVar1 = '\0';
          puVar4[0x42] = 0xffffffff;
          DAT_0087d0f8 = DAT_0087d0f8 + -1;
        }
        else {
          FUN_00452e40(auStack_90);
          FUN_0047e6b0(auStack_90);
          uVar3 = FUN_00452f30(uStack_84);
          FUN_00497820(pcVar1,uVar3);
          Ordinal_22(*puVar4,1);
          FUN_00452ed0();
        }
      }
    }
    puVar4 = puVar4 + 0x4a;
  } while ((int)puVar4 < 0x87d10c);
  return;
}

