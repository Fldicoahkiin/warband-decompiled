// TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*)  Linux 0x10e7a30

/* TiXmlBase::EncodeString(TiXmlString const&, TiXmlString*) */

void TiXmlBase::EncodeString(TiXmlString *param_1,TiXmlString *param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long in_FS_OFFSET;
  byte local_59;
  uint local_58 [10];
  long local_30;
  
  iVar10 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  puVar5 = *(ulong **)param_1;
  uVar8 = *puVar5;
LAB_010e7a60:
  do {
    if ((int)uVar8 <= iVar10) {
LAB_010e7b6e:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    while( true ) {
      uVar9 = (ulong)iVar10;
      if (uVar8 <= uVar9) goto LAB_010e7c4d;
      bVar1 = *(byte *)((long)puVar5 + uVar9 + 0x10);
      if (bVar1 == 0x26) break;
      uVar8 = (ulong)DAT_019dd218;
      puVar7 = (uint *)PTR_DAT_019dd210;
      if ((((bVar1 != 0x3c) &&
           (uVar8 = (ulong)DAT_019dd228, puVar7 = (uint *)PTR_DAT_019dd220, bVar1 != 0x3e)) &&
          (uVar8 = (ulong)DAT_019dd238, puVar7 = (uint *)PTR_s__quot__019dd230, bVar1 != 0x22)) &&
         (uVar8 = (ulong)DAT_019dd248, puVar7 = (uint *)PTR_s__apos__019dd240, bVar1 != 0x27)) {
        if (bVar1 < 0x20) {
          __snprintf_chk(local_58,0x20,1,0x20,"&#x%02X;");
          puVar7 = local_58;
          do {
            puVar6 = puVar7;
            uVar3 = *puVar6 + 0xfefefeff & ~*puVar6;
            uVar4 = uVar3 & 0x80808080;
            puVar7 = puVar6 + 1;
          } while (uVar4 == 0);
          if ((uVar3 & 0x8080) == 0) {
            puVar7 = (uint *)((long)puVar6 + 6);
            uVar4 = uVar4 >> 0x10;
          }
          uVar8 = (ulong)(int)((((int)puVar7 + -3) - (uint)CARRY1((byte)uVar4,(byte)uVar4)) -
                              (int)local_58);
          puVar7 = local_58;
        }
        else {
          uVar8 = 1;
          puVar7 = (uint *)&local_59;
          local_59 = bVar1;
        }
      }
      iVar10 = iVar10 + 1;
      TiXmlString::append(param_2,(char *)puVar7,uVar8);
      puVar5 = *(ulong **)param_1;
      uVar8 = *puVar5;
      if ((int)uVar8 <= iVar10) goto LAB_010e7b6e;
    }
    if ((int)uVar8 + -2 <= iVar10) {
LAB_010e7bb2:
      iVar10 = iVar10 + 1;
      TiXmlString::append(param_2,entity,(ulong)DAT_019dd208);
      puVar5 = *(ulong **)param_1;
      uVar8 = *puVar5;
      goto LAB_010e7a60;
    }
    if (uVar8 <= (ulong)(long)(iVar10 + 1)) {
LAB_010e7c4d:
                    /* WARNING: Subroutine does not return */
      __assert_fail("index < length()",
                    "/home/taleworlds/Develop/MBExp/Program/src/../../rgl/../tinyxml/tinystr.h",0x9c
                    ,"char& TiXmlString::operator[](TiXmlString::size_type) const");
    }
    if (*(char *)((long)puVar5 + (long)(iVar10 + 1) + 0x10U) != '#') goto LAB_010e7bb2;
    if (uVar8 <= (ulong)(long)(iVar10 + 2)) goto LAB_010e7c4d;
    if (*(char *)((long)puVar5 + (long)(iVar10 + 2) + 0x10U) != 'x') goto LAB_010e7bb2;
    do {
      if ((int)uVar8 + -1 <= iVar10) break;
      iVar10 = iVar10 + 1;
      TiXmlString::append(param_2,(char *)((long)puVar5 + uVar9 + 0x10),1);
      puVar5 = *(ulong **)param_1;
      uVar8 = *puVar5;
      if (uVar8 <= uVar9 + 1) goto LAB_010e7c4d;
      lVar2 = uVar9 + 0x11;
      uVar9 = uVar9 + 1;
    } while (*(char *)((long)puVar5 + lVar2) != ';');
  } while( true );
}

