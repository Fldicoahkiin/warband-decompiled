// FUN_01078050  Linux 0x1078050

void FUN_01078050(float param_1,rglFont *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long in_FS_OFFSET;
  float fVar4;
  int iStack_10020;
  int iStack_1001c;
  uint auStack_10018 [16388];
  
  fVar1 = *(float *)(param_2 + 0x24);
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  fVar2 = *(float *)(param_2 + 0x1c);
  FUN_01077df0(param_3,auStack_10018,&DAT_0143c8c8,&iStack_10020);
  fVar4 = (float)rglFont::get_word_width
                           (param_2,auStack_10018,iStack_10020,&iStack_1001c,&iStack_10020);
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar4 * ((fVar1 * param_1) / fVar2) * 1.001);
  }
  return;
}

