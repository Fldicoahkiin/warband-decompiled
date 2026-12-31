// FUN_1008d5aa6  macOS 0x1008d5aa6

int FUN_1008d5aa6(long param_1,int param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  size_t sVar7;
  bad_cast *this;
  undefined1 *puVar8;
  long lVar9;
  size_t sVar10;
  long local_48;
  void *local_40;
  undefined1 local_31;
  
  if (*(long *)(param_1 + 0x78) == 0) {
LAB_1008d5c8a:
    iVar5 = -1;
  }
  else {
    FUN_1008d5cca(param_1);
    pvVar1 = *(void **)(param_1 + 0x28);
    puVar8 = *(undefined1 **)(param_1 + 0x30);
    uVar2 = *(undefined8 *)(param_1 + 0x38);
    if (param_2 == -1) {
      pvVar6 = pvVar1;
    }
    else {
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = &local_31;
        *(undefined1 **)(param_1 + 0x30) = puVar8;
        *(undefined1 **)(param_1 + 0x28) = puVar8;
        *(long *)(param_1 + 0x38) = (long)register0x00000020 + -0x30;
      }
      *puVar8 = (char)param_2;
      puVar8 = (undefined1 *)(*(long *)(param_1 + 0x30) + 1);
      *(undefined1 **)(param_1 + 0x30) = puVar8;
      pvVar6 = *(void **)(param_1 + 0x28);
    }
    sVar10 = (long)puVar8 - (long)pvVar6;
    if (sVar10 != 0) {
      if (*(char *)(param_1 + 0x192) == '\0') {
        local_48 = *(long *)(param_1 + 0x40);
        plVar3 = *(long **)(param_1 + 0x80);
        if (plVar3 == (long *)0x0) {
LAB_1008d5c9e:
          this = (bad_cast *)___cxa_allocate_exception(8);
          std::bad_cast::bad_cast(this);
                    /* WARNING: Subroutine does not return */
          ___cxa_throw(this,PTR_typeinfo_100c101b0,PTR__bad_cast_100c10190);
        }
        uVar4 = (**(code **)(*plVar3 + 0x18))
                          (plVar3,param_1 + 0x88,pvVar6,puVar8,&local_40,local_48,
                           *(long *)(param_1 + 0x60) + local_48,&local_48);
        pvVar6 = *(void **)(param_1 + 0x28);
        if (local_40 != pvVar6) {
          while (uVar4 != 3) {
            if ((1 < uVar4) ||
               (sVar7 = local_48 - (long)*(void **)(param_1 + 0x40),
               sVar10 = _fwrite(*(void **)(param_1 + 0x40),1,sVar7,*(FILE **)(param_1 + 0x78)),
               sVar10 != sVar7)) goto LAB_1008d5c8a;
            if (uVar4 != 1) goto LAB_1008d5b46;
            *(void **)(param_1 + 0x28) = local_40;
            *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
            lVar9 = (long)((int)*(undefined8 *)(param_1 + 0x30) - (int)local_40) + (long)local_40;
            *(long *)(param_1 + 0x30) = lVar9;
            plVar3 = *(long **)(param_1 + 0x80);
            if (plVar3 == (long *)0x0) goto LAB_1008d5c9e;
            uVar4 = (**(code **)(*plVar3 + 0x18))
                              (plVar3,param_1 + 0x88,local_40,lVar9,&local_40,
                               *(long *)(param_1 + 0x40),
                               *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x40),&local_48);
            pvVar6 = *(void **)(param_1 + 0x28);
            if (local_40 == pvVar6) goto LAB_1008d5c8a;
          }
          sVar7 = *(long *)(param_1 + 0x30) - (long)pvVar6;
          sVar10 = _fwrite(pvVar6,1,sVar7,*(FILE **)(param_1 + 0x78));
          if (sVar10 == sVar7) goto LAB_1008d5b46;
        }
        goto LAB_1008d5c8a;
      }
      sVar7 = _fwrite(pvVar6,1,sVar10,*(FILE **)(param_1 + 0x78));
      if (sVar7 != sVar10) {
        return -1;
      }
LAB_1008d5b46:
      *(void **)(param_1 + 0x30) = pvVar1;
      *(void **)(param_1 + 0x28) = pvVar1;
      *(undefined8 *)(param_1 + 0x38) = uVar2;
    }
    iVar5 = 0;
    if (param_2 != -1) {
      iVar5 = param_2;
    }
  }
  return iVar5;
}

