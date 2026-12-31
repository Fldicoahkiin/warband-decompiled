// TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*)  Windows 0x466670

void FUN_00466670(int *param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char local_20 [32];
  
  piVar3 = param_1;
  uVar7 = 0;
  if (0 < *(int *)*param_1) {
    bVar9 = *(int *)*param_1 != 0;
    do {
      if (!bVar9) {
        __wassert(L"index < length()",L"e:\\develop\\mbexp\\tinyxml\\tinystr.h",0x9c);
      }
      bVar1 = *(byte *)(*piVar3 + uVar7 + 8);
      if (bVar1 == 0x26) {
        uVar8 = *(uint *)*piVar3;
        if ((int)(uVar8 - 2) <= (int)uVar7) {
LAB_00466765:
          pcVar5 = PTR_DAT_0085f8b0;
          iVar6 = DAT_0085f8b4;
LAB_00466801:
          goto LAB_00466802;
        }
        if (uVar8 <= uVar7 + 1) {
          __wassert(L"index < length()",L"e:\\develop\\mbexp\\tinyxml\\tinystr.h",0x9c);
        }
        if (*(char *)(*piVar3 + uVar7 + 9) != '#') goto LAB_00466765;
        if (*(uint *)*piVar3 <= uVar7 + 2) {
          __wassert(L"index < length()",L"e:\\develop\\mbexp\\tinyxml\\tinystr.h",0x9c);
        }
        piVar4 = (int *)*piVar3;
        if (*(char *)((int)piVar4 + uVar7 + 10) != 'x') goto LAB_00466765;
        uVar8 = uVar7;
        if ((int)uVar7 < *piVar4 + -1) {
          do {
            FUN_00466220((int)piVar4 + uVar8 + 8,1);
            uVar7 = uVar8 + 1;
            if (*(uint *)*piVar3 <= uVar7) {
              __wassert(L"index < length()",L"e:\\develop\\mbexp\\tinyxml\\tinystr.h",0x9c);
            }
            piVar4 = (int *)*piVar3;
          } while ((*(char *)((int)piVar4 + uVar8 + 9) != ';') &&
                  (uVar8 = uVar7, (int)uVar7 < *piVar4 + -1));
        }
      }
      else {
        if (bVar1 == 0x3c) {
          pcVar5 = PTR_DAT_0085f8bc;
          iVar6 = DAT_0085f8c0;
        }
        else {
          if (bVar1 != 0x3e) {
            if (bVar1 != 0x22) {
              if (bVar1 == 0x27) {
                pcVar5 = PTR_s__apos__0085f8e0;
                iVar6 = DAT_0085f8e4;
              }
              else {
                if (0x1f < bVar1) {
                  param_1 = (int *)CONCAT31(param_1._1_3_,bVar1);
                  iVar6 = 1;
                  pcVar5 = (char *)&param_1;
                  goto LAB_00466801;
                }
                FUN_00469190(local_20,0x20,"&#x%02X;",bVar1);
                pcVar5 = local_20;
                do {
                  cVar2 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                } while (cVar2 != '\0');
                iVar6 = (int)pcVar5 - (int)(local_20 + 1);
                pcVar5 = local_20;
              }
              goto LAB_00466802;
            }
            pcVar5 = PTR_s__quot__0085f8d4;
            iVar6 = DAT_0085f8d8;
            goto LAB_00466801;
          }
          pcVar5 = PTR_DAT_0085f8c8;
          iVar6 = DAT_0085f8cc;
        }
LAB_00466802:
        FUN_00466220(pcVar5,iVar6);
        uVar7 = uVar7 + 1;
      }
      bVar9 = uVar7 < *(uint *)*piVar3;
    } while ((int)uVar7 < (int)*(uint *)*piVar3);
  }
  return;
}

