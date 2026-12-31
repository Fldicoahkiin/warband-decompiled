// rglContainer_widget::update_child(rglWidget_base*)  macOS 0x100938eba

void FUN_100938eba(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  *(ulong *)((long)param_2 + 0x1a4) =
       CONCAT44((float)((ulong)*(undefined8 *)((long)param_2 + 0x1ac) >> 0x20) +
                (float)((ulong)*(undefined8 *)(param_1 + 0x1a4) >> 0x20),
                (float)*(undefined8 *)((long)param_2 + 0x1ac) +
                (float)*(undefined8 *)(param_1 + 0x1a4));
  (**(code **)(*param_2 + 0xe8))(param_2);
  if ((*(byte *)(param_1 + 0x1c5) & 1) != 0) {
    lVar2 = 0;
    do {
      fVar3 = *(float *)((long)param_2 + lVar2 * 4 + 0x1ac);
      fVar4 = *(float *)((long)param_2 + lVar2 * 4 + 0x1b4) + fVar3;
      pfVar1 = (float *)(param_1 + 0x1b4 + lVar2 * 4);
      if (*pfVar1 <= fVar4 && fVar4 != *pfVar1) {
        *(float *)(param_1 + 0x1b4 + lVar2 * 4) = fVar4;
        fVar3 = *(float *)((long)param_2 + lVar2 * 4 + 0x1ac);
      }
      fVar3 = fVar3 + *(float *)((long)param_2 + lVar2 * 4 + 0x1bc);
      if (fVar3 < *(float *)(param_1 + 0x1bc + lVar2 * 4)) {
        *(float *)(param_1 + 0x1bc + lVar2 * 4) = fVar3;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 2);
  }
  return;
}

