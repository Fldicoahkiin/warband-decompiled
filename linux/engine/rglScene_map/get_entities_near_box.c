// rglScene_map::get_entities_near_box(rglVec3 const&, rglVec3 const&, std::vector<rglEntity*, std::allocator<rglEntity*>>&) const  Linux 0x10d77f0

/* rglScene_map::get_entities_near_box(rglVec3 const&, rglVec3 const&, std::vector<rglEntity*,
   std::allocator<rglEntity*> >&) const */

void __thiscall
rglScene_map::get_entities_near_box
          (rglScene_map *this,rglVec3 *param_1,rglVec3 *param_2,vector *param_3)

{
  ulong *puVar1;
  int iVar2;
  float *pfVar3;
  code *pcVar5;
  float *pfVar4;
  ulong uVar6;
  size_t __n;
  void *__dest;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  ulong *puVar16;
  ulong *puVar17;
  void *__src;
  long in_FS_OFFSET;
  float fVar18;
  long local_90;
  int local_6c;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  lVar10 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)param_3;
  do {
    fVar18 = (*(float *)(param_1 + lVar10) - *(float *)(this + lVar10 + 0x10)) /
             *(float *)(this + lVar10 + 0x20);
    if (fVar18 <= 0.0) {
      *(undefined4 *)((long)local_58 + lVar10) = 0;
    }
    else {
      iVar2 = *(int *)(this + lVar10 + 8) + -1;
      if (fVar18 < (float)iVar2) {
        iVar2 = (int)fVar18 + 1;
      }
      *(int *)((long)local_58 + lVar10) = iVar2;
    }
    lVar10 = lVar10 + 4;
  } while (lVar10 != 8);
  lVar10 = 0;
  do {
    fVar18 = (*(float *)(param_2 + lVar10) - *(float *)(this + lVar10 + 0x10)) /
             *(float *)(this + lVar10 + 0x20);
    if (fVar18 <= 0.0) {
      *(undefined4 *)((long)local_48 + lVar10) = 0;
    }
    else {
      iVar2 = *(int *)(this + lVar10 + 8) + -1;
      if (fVar18 < (float)iVar2) {
        iVar2 = (int)fVar18 + 1;
      }
      *(int *)((long)local_48 + lVar10) = iVar2;
    }
    lVar10 = lVar10 + 4;
  } while (lVar10 != 8);
  if (local_58[0] <= local_48[0]) {
    local_6c = local_58[0];
    local_90 = (long)local_58[0] << 3;
    do {
      lVar10 = (long)local_58[1] * 0x50;
      for (iVar2 = local_58[1]; iVar2 <= local_48[1]; iVar2 = iVar2 + 1) {
        plVar13 = *(long **)(*(long *)(*(long *)(this + 0x28) + local_90) + 0x48 + lVar10);
joined_r0x010d7942:
        if (plVar13 != (long *)0x0) {
          do {
            plVar12 = (long *)plVar13[2];
            pcVar5 = *(code **)(*plVar12 + 0x80);
            if (pcVar5 == rglEntity::box_max) {
              pcVar5 = *(code **)(*plVar12 + 0x88);
              pfVar3 = (float *)(plVar12 + 0x18);
              if (pcVar5 != rglEntity::box_min) goto LAB_010d7a02;
LAB_010d796a:
              pfVar4 = (float *)(plVar12 + 0x16);
            }
            else {
              pfVar3 = (float *)(*pcVar5)();
              plVar12 = (long *)plVar13[2];
              pcVar5 = *(code **)(*plVar12 + 0x88);
              if (pcVar5 == rglEntity::box_min) goto LAB_010d796a;
LAB_010d7a02:
              pfVar4 = (float *)(*pcVar5)();
            }
            if (((((*(float *)param_1 <= *pfVar3) && (*pfVar4 <= *(float *)param_2)) &&
                 (*(float *)(param_1 + 4) <= pfVar3[1])) &&
                ((pfVar4[1] <= *(float *)(param_2 + 4) && (*(float *)(param_1 + 8) <= pfVar3[2]))))
               && (pfVar4[2] <= *(float *)(param_2 + 8))) {
              plVar12 = *(long **)(param_3 + 8);
              if (plVar12 != *(long **)(param_3 + 0x10)) goto code_r0x010d7a1e;
              __src = *(void **)param_3;
              __n = (long)plVar12 - (long)__src;
              uVar6 = (long)__n >> 3;
              if (uVar6 == 0) {
                uVar6 = 8;
LAB_010d7b97:
                __dest = ::operator_new(uVar6);
                __src = *(void **)param_3;
                lVar14 = uVar6 + (long)__dest;
                __n = *(long *)(param_3 + 8) - (long)__src;
                uVar6 = (long)__n >> 3;
              }
              else {
                uVar11 = uVar6 * 2;
                if ((uVar11 < uVar6) || (0x1fffffffffffffff < uVar11)) {
                  uVar6 = 0xfffffffffffffff8;
                  goto LAB_010d7b97;
                }
                if (uVar11 != 0) {
                  uVar6 = uVar6 << 4;
                  goto LAB_010d7b97;
                }
                lVar14 = 0;
                __dest = (void *)0x0;
              }
              if ((long *)((long)__dest + __n) != (long *)0x0) {
                *(long *)((long)__dest + __n) = plVar13[2];
              }
              if (uVar6 == 0) {
                lVar7 = (long)__dest + __n + 8;
                if (__src != (void *)0x0) goto LAB_010d7bd5;
              }
              else {
                __dest = memmove(__dest,__src,__n);
                lVar7 = (long)__dest + __n + 8;
LAB_010d7bd5:
                ::operator_delete(__src);
              }
              *(void **)param_3 = __dest;
              *(long *)(param_3 + 8) = lVar7;
              *(long *)(param_3 + 0x10) = lVar14;
            }
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) break;
          } while( true );
        }
        lVar10 = lVar10 + 0x50;
      }
      local_6c = local_6c + 1;
      local_90 = local_90 + 8;
    } while (local_6c <= local_48[0]);
    puVar1 = *(ulong **)(param_3 + 8);
    puVar17 = *(ulong **)param_3;
    if (puVar1 != puVar17) {
      uVar6 = (long)puVar1 - (long)puVar17 >> 3;
      lVar10 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar10 == 0; lVar10 = lVar10 + -1) {
        }
      }
      FUN_010d7620(puVar17,puVar1,(0x3f - (long)(int)((uint)lVar10 ^ 0x3f)) * 2);
      if ((long)puVar1 - (long)puVar17 < 0x88) {
        std::
        __insertion_sort<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,__gnu_cxx::__ops::_Iter_less_iter>
                  (puVar17,puVar1);
      }
      else {
        puVar16 = puVar17 + 0x10;
        std::
        __insertion_sort<__gnu_cxx::__normal_iterator<rglEntity**,std::vector<rglEntity*,std::allocator<rglEntity*>>>,__gnu_cxx::__ops::_Iter_less_iter>
                  (puVar17,puVar16);
        for (; puVar1 != puVar16; puVar16 = puVar16 + 1) {
          while( true ) {
            uVar6 = *puVar16;
            uVar11 = puVar16[-1];
            puVar17 = puVar16;
            if (uVar6 < uVar11) break;
            puVar17 = puVar16 + 1;
            *puVar16 = uVar6;
            puVar16 = puVar17;
            if (puVar1 == puVar17) goto LAB_010d7b18;
          }
          while( true ) {
            *puVar17 = uVar11;
            uVar11 = puVar17[-2];
            if (uVar11 <= uVar6) break;
            puVar17 = puVar17 + -1;
          }
          puVar17[-1] = uVar6;
        }
      }
LAB_010d7b18:
      plVar13 = *(long **)(param_3 + 8);
      plVar12 = *(long **)param_3;
      if (plVar13 != *(long **)param_3) {
        while (plVar15 = plVar12 + 1, plVar13 != plVar15) {
          if (*plVar12 == plVar12[1]) {
            plVar9 = plVar15;
            if (plVar13 != plVar12) {
              while (plVar15 = plVar15 + 1, plVar13 != plVar15) {
                while (plVar8 = plVar9, lVar10 = *plVar15, plVar9 = plVar8, *plVar12 != lVar10) {
                  plVar15 = plVar15 + 1;
                  plVar12[1] = lVar10;
                  plVar9 = plVar8 + 1;
                  plVar12 = plVar8;
                  if (plVar13 == plVar15) goto LAB_010d7c7d;
                }
              }
LAB_010d7c7d:
              if (*(long **)(param_3 + 8) != plVar9) {
                *(long **)(param_3 + 8) = plVar9;
              }
            }
            break;
          }
          plVar12 = plVar15;
        }
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x010d7a1e:
  lVar14 = 0;
  if (plVar12 != (long *)0x0) {
    *plVar12 = plVar13[2];
    lVar14 = *(long *)(param_3 + 8);
  }
  plVar13 = (long *)*plVar13;
  *(long *)(param_3 + 8) = lVar14 + 8;
  goto joined_r0x010d7942;
}

