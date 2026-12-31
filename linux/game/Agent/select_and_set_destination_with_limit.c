// Agent::select_and_set_destination_with_limit(rglVec3 const&, float const&, rglAI_mesh_face*, int const&)  Linux 0x10b8a60

/* Agent::select_and_set_destination_with_limit(rglVec3 const&, float const&, rglAI_mesh_face*, int
   const&) */

void __thiscall
Agent::select_and_set_destination_with_limit
          (Agent *this,rglVec3 *param_1,float *param_2,rglAI_mesh_face *param_3,int *param_4)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  rglAI_mesh_face *prVar8;
  int iVar9;
  long *plVar10;
  undefined8 *puVar11;
  long in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  rglAI_mesh_face *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_98;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  long local_78;
  long local_70;
  long local_68;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  iVar9 = 8;
  local_50 = *(undefined8 *)(param_1 + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = *(undefined8 *)param_1;
  while ((select_and_set_destination(this,(rglVec3 *)&local_58,param_2), lVar4 = cur_mission,
         param_3 != (rglAI_mesh_face *)0x0 && (lVar1 = *(long *)(this + 0xa68), lVar1 != 0))) {
    pvVar2 = *(void **)(cur_mission + 0xd9f8);
    *(undefined8 *)(cur_mission + 0xda00) = 0;
    *(undefined8 *)(lVar4 + 0xd9f8) = 0;
    *(undefined8 *)(lVar4 + 0xda08) = 0;
    if (pvVar2 != (void *)0x0) {
      ::operator_delete(pvVar2);
    }
    if (*(int *)(lVar4 + 0xd9d0) < 0x3b9aca01) {
      iVar5 = *(int *)(lVar4 + 0xd9d0) + 3;
    }
    else {
      for (lVar3 = *(long *)(lVar4 + 0xda58); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x20)) {
        *(undefined4 *)(lVar3 + 0x28) = 0;
      }
      iVar5 = 3;
    }
    *(int *)(lVar4 + 0xd9d0) = iVar5;
    fVar14 = *(float *)(lVar1 + 0x3c) - *(float *)(param_3 + 0x3c);
    fVar12 = *(float *)(lVar1 + 0x38) - *(float *)(param_3 + 0x38);
    fVar13 = *(float *)(lVar1 + 0x40) - *(float *)(param_3 + 0x40);
    fVar12 = fVar12 * fVar12 + fVar14 * fVar14 + fVar13 * fVar13;
    if (fVar12 < 0.0) {
      if (NAN(SQRT(fVar12))) {
        sqrtf(fVar12);
      }
      iVar5 = *(int *)(lVar4 + 0xd9d0);
    }
    *(rglAI_mesh_face **)(param_3 + 0x30) = param_3;
    *(int *)(param_3 + 0x28) = iVar5 + 1;
    local_b0 = 0;
    puVar7 = *(undefined8 **)(lVar4 + 0xda00);
    local_a8 = 0;
    local_b8 = param_3;
    if (puVar7 == *(undefined8 **)(lVar4 + 0xda08)) {
      std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>::
      _M_emplace_back_aux<rglAIque_element2>
                ((vector<rglAIque_element2,std::allocator<rglAIque_element2>> *)(lVar4 + 0xd9f8),
                 (rglAIque_element2 *)&local_b8);
      puVar7 = *(undefined8 **)(lVar4 + 0xda00);
    }
    else {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = param_3;
        puVar7[1] = 0;
        puVar7[2] = 0;
      }
      puVar7 = puVar7 + 3;
      *(undefined8 **)(lVar4 + 0xda00) = puVar7;
    }
    local_78 = puVar7[-3];
    local_70 = puVar7[-2];
    local_68 = puVar7[-1];
    std::
    __push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>>
              (*(long *)(lVar4 + 0xd9f8),
               ((long)puVar7 - *(long *)(lVar4 + 0xd9f8) >> 3) * -0x5555555555555555 + -1,0);
    iVar5 = *(int *)(lVar4 + 0xd9d0);
    if (iVar5 < *(int *)(lVar1 + 0x28)) break;
    puVar7 = *(undefined8 **)(lVar4 + 0xda00);
    puVar11 = *(undefined8 **)(lVar4 + 0xd9f8);
    if (puVar11 != puVar7) {
      do {
        if (1e+06 <= (float)local_b0) break;
        local_b8 = (rglAI_mesh_face *)*puVar11;
        local_b0 = puVar11[1];
        local_a8 = puVar11[2];
        if (0x2f < (long)puVar7 - (long)puVar11) {
          local_78 = puVar7[-3];
          local_70 = puVar7[-2];
          local_68 = puVar7[-1];
          puVar7[-3] = *puVar11;
          puVar7[-2] = puVar11[1];
          puVar7[-1] = puVar11[2];
          std::
          __adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_iter<std::less<rglAIque_element2>>>
                    (puVar11,0,((long)(puVar7 + -3) - (long)puVar11 >> 3) * -0x5555555555555555);
          puVar7 = *(undefined8 **)(lVar4 + 0xda00);
          iVar5 = *(int *)(lVar4 + 0xd9d0);
        }
        *(undefined8 **)(lVar4 + 0xda00) = puVar7 + -3;
        if ((*param_4 < (int)local_b0._4_4_) ||
           (iVar6 = 0, prVar8 = local_b8, *(int *)(local_b8 + 0x70) < 1)) {
          *(int *)(local_b8 + 0x28) = iVar5 + 2;
          if (iVar5 < *(int *)(lVar1 + 0x28)) goto LAB_010b8e7d;
        }
        else {
          do {
            lVar3 = *(long *)(prVar8 + (long)iVar6 * 8 + 0x78);
            if ((lVar3 != 0) &&
               ((*(char *)(lVar3 + 0xa4) != '\0' && (*(int *)(lVar3 + 0x28) <= iVar5)))) {
              *(rglAI_mesh_face **)(lVar3 + 0x30) = prVar8;
              *(int *)(lVar3 + 0x28) = iVar5 + 1;
              fVar13 = *(float *)(lVar1 + 0x40) - *(float *)(lVar3 + 0x40);
              fVar14 = *(float *)(param_3 + 0x40) - *(float *)(lVar3 + 0x40);
              fVar16 = *(float *)(param_3 + 0x3c) - *(float *)(lVar3 + 0x3c);
              fVar12 = *(float *)(param_3 + 0x38) - *(float *)(lVar3 + 0x38);
              fVar15 = *(float *)(lVar1 + 0x3c) - *(float *)(lVar3 + 0x3c);
              fVar17 = *(float *)(lVar1 + 0x38) - *(float *)(lVar3 + 0x38);
              fVar14 = fVar16 * fVar16 + fVar12 * fVar12 + fVar14 * fVar14;
              fVar12 = SQRT(fVar14);
              if (NAN(fVar12)) {
                fVar12 = sqrtf(fVar14);
              }
              fVar14 = fVar15 * fVar15 + fVar17 * fVar17 + fVar13 * fVar13;
              fVar13 = SQRT(fVar14);
              if (NAN(fVar13)) {
                fVar13 = sqrtf(fVar14);
              }
              fStack_8c = local_b0._4_4_ + 1.0;
              plVar10 = *(long **)(lVar4 + 0xda00);
              local_88 = 0;
              uStack_84 = 0;
              local_90 = (fVar13 / fVar12) * fStack_8c * 0.7 + fStack_8c;
              local_98 = lVar3;
              if (plVar10 == *(long **)(lVar4 + 0xda08)) {
                std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>::
                _M_emplace_back_aux<rglAIque_element2>
                          ((vector<rglAIque_element2,std::allocator<rglAIque_element2>> *)
                           (lVar4 + 0xd9f8),(rglAIque_element2 *)&local_98);
                plVar10 = *(long **)(lVar4 + 0xda00);
              }
              else {
                if (plVar10 != (long *)0x0) {
                  *plVar10 = lVar3;
                  plVar10[1] = CONCAT44(fStack_8c,local_90);
                  plVar10[2] = 0;
                }
                plVar10 = plVar10 + 3;
                *(long **)(lVar4 + 0xda00) = plVar10;
              }
              local_78 = plVar10[-3];
              local_68 = plVar10[-1];
              local_70 = plVar10[-2];
              std::
              __push_heap<__gnu_cxx::__normal_iterator<rglAIque_element2*,std::vector<rglAIque_element2,std::allocator<rglAIque_element2>>>,long,rglAIque_element2,__gnu_cxx::__ops::_Iter_comp_val<std::less<rglAIque_element2>>>
                        (*(long *)(lVar4 + 0xd9f8),
                         ((long)plVar10 - *(long *)(lVar4 + 0xd9f8) >> 3) * -0x5555555555555555 + -1
                         ,0);
              iVar5 = *(int *)(lVar4 + 0xd9d0);
              prVar8 = local_b8;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(prVar8 + 0x70));
          *(int *)(prVar8 + 0x28) = iVar5 + 2;
          if (iVar5 < *(int *)(lVar1 + 0x28)) goto LAB_010b8e7d;
        }
        puVar7 = *(undefined8 **)(lVar4 + 0xda00);
        puVar11 = *(undefined8 **)(lVar4 + 0xd9f8);
      } while (puVar7 != puVar11);
    }
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    iVar9 = iVar9 + -1;
    fVar12 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.7;
    local_58 = CONCAT44((local_58._4_4_ - *(float *)(param_3 + 0x3c)) * fVar12 +
                        *(float *)(param_3 + 0x3c),
                        ((float)local_58 - *(float *)(param_3 + 0x38)) * fVar12 +
                        *(float *)(param_3 + 0x38));
    local_50 = CONCAT44(local_50._4_4_,
                        fVar12 * ((float)local_50 - *(float *)(param_3 + 0x40)) +
                        *(float *)(param_3 + 0x40));
    if (iVar9 == 0) break;
  }
LAB_010b8e7d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

