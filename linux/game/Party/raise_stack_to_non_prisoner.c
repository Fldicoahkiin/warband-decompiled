// Party::raise_stack_to_non_prisoner(int)  Linux 0xe77580

/* Party::raise_stack_to_non_prisoner(int) */

void __thiscall Party::raise_stack_to_non_prisoner(Party *this,int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  puVar3 = (undefined8 *)(*(long *)(this + 0x260) + (long)param_1 * 0x20);
  if (((*(byte *)(puVar3 + 1) & 1) != 0) || (param_1 < 1)) {
    this[0x288] = (Party)0x1;
    return;
  }
  uVar4 = *(uint *)(*(long *)(this + 0x260) + -0x18 + (long)param_1 * 0x20);
  if ((uVar4 & 1) != 0) {
    while( true ) {
      uVar1 = *(undefined4 *)(puVar3 + -4);
      param_1 = param_1 + -1;
      puVar3[-4] = *puVar3;
      *(undefined4 *)puVar3 = uVar1;
      *(undefined4 *)((long)puVar3 + 4) = *(undefined4 *)((long)puVar3 + -0x1c);
      puVar3[-3] = puVar3[1];
      uVar2 = puVar3[2];
      *(uint *)(puVar3 + 1) = uVar4;
      *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)((long)puVar3 + -0x14);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar3 + -2);
      *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar3 + -0xc);
      puVar3[-2] = uVar2;
      uVar2 = puVar3[3];
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(puVar3 + -1);
      *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)((long)puVar3 + -4);
      puVar3[-1] = uVar2;
      if ((param_1 == 0) || ((*(byte *)(puVar3 + -7) & 1) == 0)) break;
      uVar4 = *(uint *)(puVar3 + -7);
      puVar3 = puVar3 + -4;
    }
  }
  this[0x288] = (Party)0x1;
  return;
}

