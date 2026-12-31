// Party::get_limit_companion_members() const  macOS 0x10090fc92

int FUN_10090fc92(long param_1)

{
  int iVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined1 auStackY_a8 [128];
  
  cVar2 = FUN_1008eb6ae(DAT_1018450c0,0x15,*(undefined4 *)(param_1 + 0xc),0);
  iVar1 = DAT_1014b3614;
  iVar4 = DAT_1014b360c;
  if (cVar2 == '\0') {
    iVar3 = FUN_1009098b0(DAT_1018450c0,*(long *)(param_1 + 0x260) + 4,auStackY_a8 + 0x84,1,in_R8,
                          in_R9,CONCAT44(1,in_EAX));
    iVar4 = iVar3 * iVar4 + iVar1 +
            *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x29c +
                    (long)*(int *)(*(long *)(param_1 + 0x260) + 4) * 0x1070);
  }
  else {
    iVar4 = (int)DAT_10145d678;
  }
  return iVar4;
}

