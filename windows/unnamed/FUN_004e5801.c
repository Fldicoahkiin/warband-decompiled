// FUN_004e5801  Windows 0x4e5801

void __fastcall FUN_004e5801(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  undefined3 uVar6;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar7;
  char cVar9;
  uint *puVar8;
  char cVar10;
  int *unaff_EBX;
  int aiStack_40 [4];
  
  *(char *)(in_EAX + -0x5fffb1a9) = *(char *)(in_EAX + -0x5fffb1a9) + (char)unaff_EBX;
  cVar9 = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + -0x4fffb1a9) = *(char *)(in_EAX + -0x4fffb1a9) + cVar9;
  cVar10 = (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + -0x3fffb1a9) = *(char *)(in_EAX + -0x3fffb1a9) + cVar10;
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  bVar7 = (byte)param_1;
  cVar2 = (char)in_EAX + bVar7 + (char)param_2 + (char)unaff_EBX + (char)((uint)in_EAX >> 8) + cVar9
          + (char)((uint)param_2 >> 8) + cVar10;
  pcVar3 = (char *)CONCAT31(uVar6,cVar2);
  puVar8 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar9 + cVar10,bVar7));
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *puVar8 = (uint)(pcVar3 + *puVar8);
  *puVar8 = (uint)(pcVar3 + *puVar8);
  *param_2 = (int)(pcVar3 + *param_2);
  iVar4 = CONCAT31(uVar6,cVar2 + (char)*param_2 + (char)*param_2) + *unaff_EBX + *unaff_EBX;
  iVar4 = iVar4 + *(int *)((int)aiStack_40 + iVar4);
  pbVar5 = (byte *)(CONCAT31((int3)((uint)iVar4 >> 8),(char)iVar4 + '\t') + 0x6050505);
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *(byte *)puVar8 = (byte)*puVar8 | bVar7;
  *puVar8 = *puVar8 | (uint)puVar8;
  *puVar8 = *puVar8 | (uint)puVar8;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

