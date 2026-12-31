// FUN_01373a70  Linux 0x1373a70

void FUN_01373a70(undefined4 param_1,float *param_2,hkOstream *param_3,long param_4)

{
  float fVar1;
  char *pcVar2;
  float fVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  undefined **ppuVar8;
  int iVar9;
  byte *pbVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  undefined *puStack_178;
  undefined *apuStack_170 [4];
  undefined8 uStack_150;
  undefined1 auStack_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  switch(param_1) {
  case 1:
    pcVar2 = "&hidden=true";
    if (*(char *)param_2 == '\0') {
      pcVar2 = "&hidden=false";
    }
    hkOstream::operator<<(param_3,pcVar2 + 8);
    break;
  case 2:
    hkOstream::printf((char *)param_3,&DAT_014f4fe2,(ulong)(uint)(int)*(char *)param_2);
    break;
  case 3:
    hkOstream::printf((char *)param_3,"%i",(ulong)(uint)(int)*(char *)param_2);
    break;
  case 4:
    hkOstream::printf((char *)param_3,&DAT_014450ba,(ulong)*(byte *)param_2);
    break;
  case 5:
    hkOstream::printf((char *)param_3,"%i",(ulong)(uint)(int)*(short *)param_2);
    break;
  case 6:
    hkOstream::printf((char *)param_3,&DAT_014450ba,(ulong)*(ushort *)param_2);
    break;
  case 7:
    hkOstream::printf((char *)param_3,"%i",(ulong)(uint)*param_2);
    break;
  case 8:
    hkOstream::printf((char *)param_3,&DAT_014450ba,(ulong)(uint)*param_2);
    break;
  case 9:
    hkOstream::printf((char *)param_3,&DAT_014450bd,*(undefined8 *)param_2);
    break;
  case 10:
  case 0x1e:
    hkOstream::printf((char *)param_3,&DAT_014450c2,*(undefined8 *)param_2);
    break;
  case 0xb:
    fVar3 = *param_2;
    goto code_r0x01373bad;
  case 0xc:
  case 0xd:
    fVar1 = *param_2;
    fVar3 = param_2[3];
    fVar11 = param_2[2];
    fVar12 = param_2[1];
    goto code_r0x01373e60;
  case 0xe:
  case 0xf:
    hkOstream::printf((char *)param_3,(double)*param_2,(double)param_2[1],(double)param_2[2],
                      &UNK_014f4ff3);
    hkOstream::printf((char *)param_3,(double)param_2[4],(double)param_2[5],(double)param_2[6],
                      &UNK_014f4ff3);
    goto code_r0x01373edf;
  case 0x10:
    hkOstream::printf((char *)param_3,(double)*param_2,(double)param_2[1],(double)param_2[2],
                      &UNK_014f4ff3);
    hkOstream::printf((char *)param_3,(double)param_2[4],(double)param_2[5],(double)param_2[6],
                      (double)param_2[7],"(%f %f %f %f)");
code_r0x01373edf:
    fVar12 = param_2[8];
    fVar3 = param_2[10];
    fVar11 = param_2[9];
code_r0x01373d88:
    hkOstream::printf((char *)param_3,(double)fVar12,(double)fVar11,(double)fVar3,&UNK_014f4ff3);
    break;
  case 0x11:
    hkOstream::printf((char *)param_3,(double)*param_2,(double)param_2[1],(double)param_2[2],
                      (double)param_2[3],"(%f %f %f %f)");
    hkOstream::printf((char *)param_3,(double)param_2[4],(double)param_2[5],(double)param_2[6],
                      (double)param_2[7],"(%f %f %f %f)");
    hkOstream::printf((char *)param_3,(double)param_2[8],(double)param_2[9],(double)param_2[10],
                      (double)param_2[0xb],"(%f %f %f %f)");
    fVar1 = param_2[0xc];
    fVar3 = param_2[0xf];
    fVar11 = param_2[0xe];
    fVar12 = param_2[0xd];
code_r0x01373e60:
    hkOstream::printf((char *)param_3,(double)fVar1,(double)fVar12,(double)fVar11,(double)fVar3,
                      "(%f %f %f %f)");
    break;
  case 0x12:
    hkOstream::printf((char *)param_3,(double)*param_2,(double)param_2[1],(double)param_2[2],
                      &UNK_014f4ff3);
    hkOstream::printf((char *)param_3,(double)param_2[4],(double)param_2[5],(double)param_2[6],
                      &UNK_014f4ff3);
    hkOstream::printf((char *)param_3,(double)param_2[8],(double)param_2[9],(double)param_2[10],
                      &UNK_014f4ff3);
    fVar12 = param_2[0xc];
    fVar3 = param_2[0xe];
    fVar11 = param_2[0xd];
    goto code_r0x01373d88;
  case 0x14:
    (**(code **)(**(long **)(param_4 + 0x30) + 0x10))
              (*(long **)(param_4 + 0x30),*(undefined8 *)param_2,auStack_148,0x100);
    hkOstream::write((char *)param_3,(int)auStack_148);
    break;
  case 0x1d:
    hkOstream::printf((char *)param_3,"<hkcstring>");
    pbVar10 = *(byte **)param_2;
    if (pbVar10 == (byte *)0x0) goto code_r0x0137425d;
    bVar6 = *pbVar10;
    if (bVar6 == 0) goto code_r0x01374256;
    pbVar7 = pbVar10;
    do {
      ppuVar8 = &puStack_178;
      pbVar5 = pbVar7 + 1;
      if ((byte)(bVar6 - 0x15) < 0x6a) {
        if ((bVar6 < 0x3f) && ((1L << (bVar6 & 0x3f) & 0x500000c400000000U) != 0)) {
          hkOstream::write((char *)param_3,(int)pbVar10);
          puStack_178 = &DAT_014f4fb1;
          apuStack_170[0] = &DAT_014f4fbd;
          apuStack_170[1] = &DAT_014f4fc3;
          apuStack_170[2] = &DAT_014f4fca;
          apuStack_170[3] = &DAT_014f4fd2;
          uStack_150 = 0;
          if (*pbVar7 == 0x3c) {
            pbVar4 = &DAT_014f4fb1;
          }
          else {
            do {
              ppuVar8 = ppuVar8 + 1;
              pbVar4 = *ppuVar8;
              pbVar10 = pbVar5;
              if (pbVar4 == (byte *)0x0) goto code_r0x01373af3;
            } while (*pbVar4 != *pbVar7);
          }
          hkString::strLen((char *)(pbVar4 + 1));
          hkOstream::write((char *)param_3,(int)(pbVar4 + 1));
          pbVar10 = pbVar5;
        }
      }
      else {
        hkOstream::write((char *)param_3,(int)pbVar10);
        hkOstream::printf((char *)param_3,"&#%u;",(ulong)*pbVar7);
        pbVar10 = pbVar5;
      }
code_r0x01373af3:
      iVar9 = (int)pbVar10;
      bVar6 = *pbVar5;
      pbVar7 = pbVar5;
    } while (bVar6 != 0);
code_r0x01373b05:
    hkOstream::write((char *)param_3,iVar9);
    goto code_r0x01373b10;
  case 0x20:
    fVar3 = (float)((int)*(short *)param_2 << 0x10);
code_r0x01373bad:
    hkOstream::printf((char *)param_3,(double)fVar3,&DAT_014193b3);
    break;
  case 0x21:
    hkOstream::printf((char *)param_3,"<hkcstring>");
    pbVar10 = (byte *)(*(ulong *)param_2 & 0xfffffffffffffffe);
    if (pbVar10 != (byte *)0x0) {
      bVar6 = *pbVar10;
      if (bVar6 != 0) {
        pbVar7 = pbVar10 + 1;
        if (0x69 < (byte)(bVar6 - 0x15)) goto code_r0x013740a5;
code_r0x01373fe8:
        ppuVar8 = &puStack_178;
        if ((bVar6 < 0x3f) && ((1L << (bVar6 & 0x3f) & 0x500000c400000000U) != 0)) {
          hkOstream::write((char *)param_3,(int)pbVar10);
          uStack_150 = 0;
          puStack_178 = &DAT_014f4fb1;
          apuStack_170[0] = &DAT_014f4fbd;
          apuStack_170[1] = &DAT_014f4fc3;
          apuStack_170[2] = &DAT_014f4fca;
          apuStack_170[3] = &DAT_014f4fd2;
          pbVar10 = pbVar7;
          if (pbVar7[-1] == 0x3c) {
            pbVar5 = &DAT_014f4fb1;
          }
          else {
            do {
              ppuVar8 = ppuVar8 + 1;
              pbVar5 = *ppuVar8;
              if (pbVar5 == (byte *)0x0) goto code_r0x0137408b;
            } while (*pbVar5 != pbVar7[-1]);
          }
          hkString::strLen((char *)(pbVar5 + 1));
          hkOstream::write((char *)param_3,(int)(pbVar5 + 1));
        }
code_r0x0137408b:
        do {
          iVar9 = (int)pbVar10;
          bVar6 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          if (bVar6 == 0) goto code_r0x01373b05;
          if ((byte)(bVar6 - 0x15) < 0x6a) goto code_r0x01373fe8;
code_r0x013740a5:
          hkOstream::write((char *)param_3,(int)pbVar10);
          hkOstream::printf((char *)param_3,"&#%u;",(ulong)pbVar7[-1]);
          pbVar10 = pbVar7;
        } while( true );
      }
code_r0x01374256:
      iVar9 = (int)pbVar10;
      goto code_r0x01373b05;
    }
code_r0x0137425d:
    hkOstream::operator<<(param_3,"&#9216;");
code_r0x01373b10:
    hkOstream::printf((char *)param_3,"</hkcstring>");
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

