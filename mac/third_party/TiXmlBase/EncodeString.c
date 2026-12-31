// TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*)  macOS 0x100a242ac

void FUN_100a242ac(undefined8 *param_1,undefined8 param_2)

{
  byte bVar1;
  ulong *puVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  char *param0;
  ulong uVar6;
  int iVar7;
  byte local_58 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar2 = (ulong *)*param_1;
  uVar4 = *puVar2;
  if (0 < (int)uVar4) {
    iVar7 = 0;
    do {
      uVar6 = (ulong)iVar7;
      if (uVar4 <= uVar6) goto LAB_100a244b8;
      bVar1 = *(byte *)((long)puVar2 + uVar6 + 0x10);
      if ((char)bVar1 < '\'') {
        if (bVar1 == 0x22) {
          lVar5 = 6;
          param0 = "&quot;";
          goto LAB_100a24479;
        }
        if (bVar1 != 0x26) {
LAB_100a2441c:
          if (bVar1 < 0x20) {
            param0 = (char *)local_58;
            _snprintf(param0,0x20,"&#x%02X;",(uint)bVar1);
            sVar3 = _strlen(param0);
            lVar5 = (long)(int)sVar3;
          }
          else {
            lVar5 = 1;
            param0 = (char *)local_58;
            local_58[0] = bVar1;
          }
          goto LAB_100a24479;
        }
        lVar5 = (long)iVar7;
        if (iVar7 < (int)uVar4 + -2) {
          if (uVar4 <= lVar5 + 1U) {
LAB_100a244b8:
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/tinyxml/tinystr.h",0x9c,
                          "index < length()");
          }
          if (*(char *)((long)puVar2 + lVar5 + 0x11) != '#') goto LAB_100a24451;
          if (uVar4 <= lVar5 + 2U) goto LAB_100a244b8;
          if (*(char *)((long)puVar2 + lVar5 + 0x12) != 'x') goto LAB_100a24451;
          if (iVar7 < (int)uVar4 + -1) {
            do {
              iVar7 = iVar7 + 1;
              FUN_100a66dc0(param_2,(long)puVar2 + uVar6 + 0x10,1);
              uVar4 = uVar6 + 1;
              puVar2 = (ulong *)*param_1;
              if (*puVar2 <= uVar4) goto LAB_100a244b8;
            } while ((*(char *)((long)puVar2 + uVar6 + 0x11) != ';') &&
                    (uVar6 = uVar4, (long)uVar4 < (long)((*puVar2 << 0x20) + -0x100000000) >> 0x20))
            ;
          }
        }
        else {
LAB_100a24451:
          FUN_100a66dc0(param_2,"&amp;",5);
          iVar7 = (int)(lVar5 + 1U);
        }
      }
      else {
        if (bVar1 == 0x27) {
          lVar5 = 6;
          param0 = "&apos;";
        }
        else if (bVar1 == 0x3c) {
          lVar5 = 4;
          param0 = "&lt;";
        }
        else {
          if (bVar1 != 0x3e) goto LAB_100a2441c;
          lVar5 = 4;
          param0 = "&gt;";
        }
LAB_100a24479:
        FUN_100a66dc0(param_2,param0,lVar5);
        iVar7 = iVar7 + 1;
      }
      puVar2 = (ulong *)*param_1;
      uVar4 = *puVar2;
    } while (iVar7 < (int)uVar4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

