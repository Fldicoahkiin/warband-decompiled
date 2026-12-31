// FUN_01373890  Linux 0x1373890

undefined8 FUN_01373890(undefined8 *param_1,int param_2,hkOstream *param_3)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  undefined **ppuVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined *local_60 [4];
  undefined8 local_40;
  
  if (param_2 < 1) {
    return 0;
  }
  puVar1 = param_1 + (ulong)(param_2 - 1) + 1;
  do {
    pbVar6 = (byte *)*param_1;
    if (pbVar6 == (byte *)0x0) {
      hkOstream::operator<<(param_3,"&#9216;");
    }
    else {
      bVar4 = *pbVar6;
      if (bVar4 != 0) {
        pbVar2 = pbVar6;
        do {
          pbVar7 = pbVar2 + 1;
          if ((byte)(bVar4 - 0x15) < 0x6a) {
            if ((bVar4 < 0x3f) && ((1L << (bVar4 & 0x3f) & 0x500000c400000000U) != 0)) {
              hkOstream::write((char *)param_3,(int)pbVar6);
              ppuVar5 = local_60;
              local_40 = 0;
              local_60[0] = &DAT_014f4fbd;
              local_60[1] = &DAT_014f4fc3;
              local_60[2] = &DAT_014f4fca;
              local_60[3] = &DAT_014f4fd2;
              if (*pbVar2 == 0x3c) {
                pbVar3 = &DAT_014f4fb1;
              }
              else {
                do {
                  pbVar3 = *ppuVar5;
                  pbVar6 = pbVar7;
                  if (pbVar3 == (byte *)0x0) goto LAB_013739a3;
                  ppuVar5 = ppuVar5 + 1;
                } while (*pbVar3 != *pbVar2);
              }
              hkString::strLen((char *)(pbVar3 + 1));
              hkOstream::write((char *)param_3,(int)(pbVar3 + 1));
              pbVar6 = pbVar7;
            }
          }
          else {
            hkOstream::write((char *)param_3,(int)pbVar6);
            hkOstream::printf((char *)param_3,"&#%u;",(ulong)*pbVar2);
            pbVar6 = pbVar7;
          }
LAB_013739a3:
          bVar4 = *pbVar7;
          pbVar2 = pbVar7;
        } while (bVar4 != 0);
      }
      hkOstream::write((char *)param_3,(int)pbVar6);
    }
    param_1 = param_1 + 1;
    if (param_1 == puVar1) {
      return 0;
    }
  } while( true );
}

