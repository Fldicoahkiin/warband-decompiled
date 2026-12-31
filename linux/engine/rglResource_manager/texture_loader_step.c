// rglResource_manager::texture_loader_step()  Linux 0xe39c10

/* rglResource_manager::texture_loader_step() */

int __thiscall rglResource_manager::texture_loader_step(rglResource_manager *this)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  char *pcVar4;
  FILE *__stream;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  void *__dest;
  ulong uVar8;
  size_t __n;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong local_50;
  int local_48;
  int local_44;
  
  lVar5 = *(long *)(this + 0x778);
  uVar8 = *(long *)(this + 0x780) - lVar5 >> 3;
  iVar11 = (int)uVar8;
  if ((module_ini_options._636_4_ == 0) || (*(int *)(this + 0x744) != 0)) {
LAB_00e39ca8:
    if (uVar8 == 0) {
      return 0;
    }
    if (0 < *(int *)(this + 0x744)) {
      *(int *)(this + 0x744) = *(int *)(this + 0x744) + -1;
    }
    local_44 = iVar11;
    if (iVar11 + -1 < 0) {
      local_50 = 0;
      goto LAB_00e39e25;
    }
    local_48 = 0;
    local_50 = 0;
LAB_00e39ce6:
    iVar11 = iVar11 + -1;
    lVar10 = (long)iVar11 << 3;
    do {
      puVar2 = *(undefined1 **)(lVar5 + lVar10);
      pcVar4 = (char *)rglString::char_p((rglString *)(puVar2 + 8));
      __stream = (FILE *)fcaseopen(pcVar4,"rb");
      *puVar2 = 0;
      if (__stream == (FILE *)0x0) {
        uVar7 = rglString::char_p((rglString *)(puVar2 + 8));
        rgl_warning("Couldn\'t load \"%s\"",uVar7);
        *(undefined8 *)(puVar2 + 0xa0) = 0;
        *(undefined4 *)(puVar2 + 0xa8) = 0;
      }
      else {
        fseek(__stream,0,2);
        lVar5 = ftell(__stream);
        *(int *)(puVar2 + 0xa8) = (int)lVar5;
        fseek(__stream,0,0);
        *(undefined8 *)(puVar2 + 0xa0) = 0;
                    /* try { // try from 00e39db4 to 00e39ddd has its CatchHandler @ 00e39fe1 */
        pvVar6 = operator_new__((ulong)(*(int *)(puVar2 + 0xa8) + 1));
        *(void **)(puVar2 + 0xa0) = pvVar6;
        fread(pvVar6,(ulong)*(uint *)(puVar2 + 0xa8),1,__stream);
        fclose(__stream);
        *puVar2 = 1;
      }
      if (rgl_config._176_4_ != 0) {
        rglCritical_section::enter((rglCritical_section *)texture_create_critical_section,true);
      }
      puVar1 = *(undefined8 **)(this + 0x798);
      if (puVar1 == *(undefined8 **)(this + 0x7a0)) {
        pvVar6 = *(void **)(this + 0x790);
        __n = (long)puVar1 - (long)pvVar6;
        uVar8 = (long)__n >> 3;
        if (uVar8 == 0) {
          uVar8 = 8;
LAB_00e39ed5:
          __dest = ::operator_new(uVar8);
          pvVar6 = *(void **)(this + 0x790);
          lVar5 = uVar8 + (long)__dest;
          __n = *(long *)(this + 0x798) - (long)pvVar6;
          uVar8 = (long)__n >> 3;
        }
        else {
          uVar3 = uVar8 * 2;
          if ((uVar3 < uVar8) || (0x1fffffffffffffff < uVar3)) {
            uVar8 = 0xfffffffffffffff8;
            goto LAB_00e39ed5;
          }
          if (uVar3 != 0) {
            uVar8 = uVar8 << 4;
            goto LAB_00e39ed5;
          }
          lVar5 = 0;
          __dest = (void *)0x0;
        }
        if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
          *(undefined8 *)((long)__dest + __n) = puVar2;
        }
        if (uVar8 == 0) {
          lVar9 = (long)__dest + __n + 8;
          if (pvVar6 != (void *)0x0) goto LAB_00e39f17;
        }
        else {
          __dest = memmove(__dest,pvVar6,__n);
          lVar9 = (long)__dest + __n + 8;
LAB_00e39f17:
          ::operator_delete(pvVar6);
        }
        *(void **)(this + 0x790) = __dest;
        *(long *)(this + 0x798) = lVar9;
        *(long *)(this + 0x7a0) = lVar5;
      }
      else {
        lVar5 = 0;
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = puVar2;
          lVar5 = *(long *)(this + 0x798);
        }
        *(long *)(this + 0x798) = lVar5 + 8;
      }
      if (rgl_config._176_4_ != 0) {
        rglCritical_section::leave((rglCritical_section *)texture_create_critical_section,true);
      }
      iVar11 = iVar11 + -1;
      lVar10 = lVar10 + -8;
      lVar5 = *(long *)(this + 0x778);
    } while (local_48 <= iVar11);
    uVar8 = *(long *)(this + 0x780) - lVar5 >> 3;
  }
  else {
    local_44 = 0x10 - (int)(*(long *)(this + 0x798) - *(long *)(this + 0x790) >> 3);
    if (0xf < local_44) {
      local_44 = 0xf;
    }
    if (local_44 < 0) {
      local_44 = 0;
    }
    if (iVar11 <= local_44) goto LAB_00e39ca8;
    local_48 = iVar11 - local_44;
    local_50 = (ulong)local_48;
    if (local_48 <= iVar11 + -1) {
      goto LAB_00e39ce6;
    }
  }
  if (uVar8 < local_50) {
    std::vector<InMemoryFileData*,std::allocator<InMemoryFileData*>>::_M_default_append
              ((vector<InMemoryFileData*,std::allocator<InMemoryFileData*>> *)(this + 0x778),
               local_50 - uVar8);
    return local_44;
  }
LAB_00e39e25:
  if (local_50 < uVar8) {
    *(ulong *)(this + 0x780) = lVar5 + local_50 * 8;
  }
  return local_44;
}

