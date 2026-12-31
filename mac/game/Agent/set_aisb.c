// Agent::set_aisb(int)  macOS 0x100a71a7c

void FUN_100a71a7c(long param_1,uint param_2)

{
  uint uVar1;
  uint in_EAX;
  undefined1 *puVar2;
  float fVar3;
  undefined8 uStack_18;
  
  uVar1 = *(uint *)(param_1 + 0xacc);
  if (uVar1 < 9) {
    if ((400U >> (uVar1 & 0x1f) & 1) == 0) {
      if ((0x60U >> (uVar1 & 0x1f) & 1) == 0) goto LAB_100a71ab9;
      puVar2 = (undefined1 *)((long)&uStack_18 + 5);
    }
    else {
      puVar2 = (undefined1 *)((long)&uStack_18 + 4);
    }
    *puVar2 = 1;
  }
LAB_100a71ab9:
  *(uint *)(param_1 + 0xacc) = param_2;
  uStack_18 = (ulong)in_EAX;
  if (param_2 < 9) {
    if ((400U >> (param_2 & 0x1f) & 1) == 0) {
      if ((0x60U >> (param_2 & 0x1f) & 1) == 0) goto code_r0x000100a71afd;
      puVar2 = (undefined1 *)((long)&uStack_18 + 7);
    }
    else {
      puVar2 = (undefined1 *)((long)&uStack_18 + 6);
    }
    *puVar2 = 1;
  }
code_r0x000100a71afd:
  if (*(char *)(param_1 + 0x9048) != '\0') {
    *(undefined1 *)(param_1 + 0x9048) = 0;
    FUN_100a73fec(param_1);
    param_2 = *(uint *)(param_1 + 0xacc);
  }
  if (param_2 - 4 < 0xb) {
    fVar3 = *(float *)(&DAT_100b4fca0 + (long)(int)(param_2 - 4) * 4);
  }
  else {
    fVar3 = 5.0;
  }
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 0xac0) =
       (((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 0.75) * fVar3;
  return;
}

