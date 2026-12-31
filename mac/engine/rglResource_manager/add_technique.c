// rglResource_manager::add_technique(rglString const&)  macOS 0x100a5e906

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a5e906(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 *puVar5;
  long *plVar6;
  void *pvVar7;
  logic_error *this;
  size_t sVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  
  plVar6 = DAT_10384bed0;
  plVar12 = DAT_10384bec8;
  do {
    puVar5 = DAT_10384bf60;
    if (plVar12 == plVar6) {
      return;
    }
    lVar10 = *plVar12;
    if (((*(byte *)(lVar10 + 0xaf) & 0x20) != 0) && (*(long *)(lVar10 + 0x378) == 0)) {
      for (puVar9 = DAT_10384bf58; puVar9 != puVar5; puVar9 = puVar9 + 1) {
        puVar13 = (undefined8 *)*puVar9;
        cVar4 = FUN_100ab18fe(puVar13 + 1,lVar10 + 0x288);
        if ((puVar13 != (undefined8 *)0x0) && (cVar4 != '\0')) goto LAB_100a5eb73;
      }
      puVar5 = operator_new__(0x690);
      *puVar5 = 1;
      puVar5[3] = puVar5 + 5;
      puVar5[4] = 0x80;
      *(undefined1 *)(puVar5 + 5) = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
      puVar5[0x15] = 0xffffffff00000000;
      *(undefined4 *)(puVar5 + 0x16) = 0;
      puVar5[1] = &PTR_FUN_100dd4698;
      *(undefined1 *)((long)puVar5 + 0xb4) = 0;
      *(undefined4 *)(puVar5 + 0x1a) = 0;
      puVar5[0x19] = 0;
      puVar5[0x18] = 0;
      puVar5[0x17] = 0;
      puVar13 = puVar5 + 1;
      FUN_100ab1816(puVar5 + 2,lVar10 + 0x288);
      plVar6 = operator_new(0x18);
      plVar6[2] = (long)puVar13;
      plVar6[1] = (long)&DAT_10384bf70;
      *plVar6 = (long)DAT_10384bf70;
      DAT_10384bf70[1] = (long)plVar6;
      _DAT_10384bf80 = _DAT_10384bf80 + 1;
      DAT_10384bf70 = plVar6;
      if (DAT_10384bf60 == DAT_10384bf68) {
        lVar10 = (long)DAT_10384bf60 - (long)DAT_10384bf58 >> 3;
        uVar1 = lVar10 + 1;
        if (0x1fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if ((ulong)((long)DAT_10384bf68 - (long)DAT_10384bf58 >> 3) < 0xfffffffffffffff) {
          uVar11 = (long)DAT_10384bf68 - (long)DAT_10384bf58 >> 2;
          if (uVar11 < uVar1) {
            uVar11 = uVar1;
          }
          if (uVar11 != 0) {
            if (0x1fffffffffffffff < uVar11) {
              this = (logic_error *)___cxa_allocate_exception(0x10);
              std::logic_error::logic_error
                        (this,
                         "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
              *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
              ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
            }
            goto LAB_100a5eae3;
          }
          uVar11 = 0;
          pvVar7 = (void *)0x0;
        }
        else {
          uVar11 = 0x1fffffffffffffff;
LAB_100a5eae3:
          pvVar7 = operator_new(uVar11 * 8);
        }
        puVar5 = (undefined8 *)((long)pvVar7 + lVar10 * 8);
        puVar9 = (undefined8 *)((long)pvVar7 + uVar11 * 8);
        *puVar5 = puVar13;
        puVar3 = DAT_10384bf58;
        puVar2 = (undefined8 *)((long)pvVar7 + lVar10 * 8 + 8);
        sVar8 = (long)DAT_10384bf60 - (long)DAT_10384bf58;
        puVar5 = (undefined8 *)((long)puVar5 - sVar8);
        if (0 < (long)sVar8) {
          _memcpy(puVar5,DAT_10384bf58,sVar8);
        }
        DAT_10384bf58 = puVar5;
        DAT_10384bf60 = puVar2;
        DAT_10384bf68 = puVar9;
        if (puVar3 != (undefined8 *)0x0) {
          operator_delete(puVar3);
        }
      }
      else {
        *DAT_10384bf60 = puVar13;
        DAT_10384bf60 = DAT_10384bf60 + 1;
      }
LAB_100a5eb73:
      *(undefined8 **)(*plVar12 + 0x378) = puVar13;
      plVar6 = DAT_10384bed0;
    }
    plVar12 = plVar12 + 1;
  } while( true );
}

