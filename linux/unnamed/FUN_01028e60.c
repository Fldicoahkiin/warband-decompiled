// FUN_01028e60  Linux 0x1028e60

void FUN_01028e60(rglString *param_1,long param_2,int *param_3,int *param_4)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  
  *param_4 = 0;
  iVar6 = *(int *)(param_1 + 0x14);
  if ((iVar6 < 1) || (*param_3 < 1)) {
    return;
  }
  uVar10 = 0;
  do {
    pcVar7 = (char *)rglString::operator[](param_1,uVar10);
    cVar2 = *pcVar7;
    if (((byte)(cVar2 + 0x10U) < 5) && (uVar9 = uVar10 + 3, (int)uVar9 < iVar6)) {
      pbVar8 = (byte *)rglString::operator[](param_1,uVar10);
      bVar5 = *pbVar8;
      pbVar8 = (byte *)rglString::operator[](param_1,uVar10 + 1);
      bVar3 = *pbVar8;
      uVar1 = uVar10 + 2;
      uVar10 = uVar10 + 4;
      pbVar8 = (byte *)rglString::operator[](param_1,uVar1);
      bVar4 = *pbVar8;
      pbVar8 = (byte *)rglString::operator[](param_1,uVar9);
      uVar9 = (bVar5 & 7) << 0x12 | (bVar3 & 0x3f) << 0xc | *pbVar8 & 0x3f | (bVar4 & 0x3f) << 6;
LAB_01028f13:
      *(uint *)(param_2 + (long)*param_4 * 4) = uVar9;
      *param_4 = *param_4 + 1;
    }
    else {
      if (((byte)(cVar2 + 0x20U) < 0x10) && (uVar9 = uVar10 + 2, (int)uVar9 < iVar6)) {
        pcVar7 = (char *)rglString::operator[](param_1,uVar10);
        uVar1 = uVar10 + 1;
        cVar2 = *pcVar7;
        uVar10 = uVar10 + 3;
        pbVar8 = (byte *)rglString::operator[](param_1,uVar1);
        bVar5 = *pbVar8;
        pbVar8 = (byte *)rglString::operator[](param_1,uVar9);
        uVar9 = ((int)cVar2 & 0xfU) << 0xc | (bVar5 & 0x3f) << 6 | *pbVar8 & 0x3f;
        goto LAB_01028f13;
      }
      if ((byte)(cVar2 + 0x3eU) < 0x1e) {
        if (iVar6 <= (int)(uVar10 + 1)) {
          return;
        }
        pbVar8 = (byte *)rglString::operator[](param_1,uVar10);
        bVar5 = *pbVar8;
        pbVar8 = (byte *)rglString::operator[](param_1,uVar10 + 1);
        uVar9 = (bVar5 & 0x1f) << 6 | *pbVar8 & 0x3f;
        uVar10 = uVar10 + 2;
        goto LAB_01028f13;
      }
      if (-1 < cVar2) {
        pcVar7 = (char *)rglString::operator[](param_1,uVar10);
        uVar9 = (uint)*pcVar7;
        uVar10 = uVar10 + 1;
        goto LAB_01028f13;
      }
      uVar10 = uVar10 + 1;
    }
    if (iVar6 <= (int)uVar10) {
      return;
    }
    if (*param_3 <= *param_4) {
      return;
    }
  } while( true );
}

