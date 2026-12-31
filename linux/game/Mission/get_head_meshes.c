// Mission::get_head_meshes(int const&, unsigned int, rglMeta_mesh**, unsigned long long const*, unsigned long long const*, bool, bool, int&, bool)  Linux 0xff1be0

/* Mission::get_head_meshes(int const&, unsigned int, rglMeta_mesh**, unsigned long long const*,
   unsigned long long const*, bool, bool, int&, bool) */

void Mission::get_head_meshes
               (int *param_1,uint param_2,rglMeta_mesh **param_3,ulonglong *param_4,
               ulonglong *param_5,bool param_6,bool param_7,int *param_8,bool param_9)

{
  undefined8 *puVar1;
  rglMesh *prVar2;
  undefined4 uVar3;
  rglMeta_mesh *prVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  bool bVar12;
  rglMeta_mesh *local_50;
  rglMeta_mesh *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar5 = 0;
  if ((param_2 == 0xffffffff) || (param_5 == param_4)) {
    DAT_0215a688 = *param_1;
    if (DAT_0215a688 < 0) {
      DAT_0215a688 = 0;
    }
    else {
      bVar12 = false;
      if (DAT_0215a6b0 <= DAT_0215a688) goto LAB_00ff1c93;
    }
LAB_00ff1d8a:
    Face_generator::set_numeric_key((Face_generator *)&face_gen,param_4);
  }
  else {
    lVar9 = 0;
    do {
      bVar12 = *(long *)((long)param_5 + lVar9) != *(long *)((long)param_4 + lVar9);
      iVar5 = iVar5 + 1;
      lVar9 = lVar9 + 8;
      if (3 < iVar5) break;
    } while (!bVar12);
    DAT_0215a688 = *param_1;
    if (DAT_0215a688 < 0) {
      DAT_0215a688 = 0;
    }
    else if (DAT_0215a6b0 <= DAT_0215a688) {
LAB_00ff1c93:
      DAT_0215a688 = DAT_0215a6b0 + -1;
    }
    if (bVar12 <= (param_2 == 0xffffffff)) goto LAB_00ff1d8a;
    if ((use_true_random_faces == '\0') && (DAT_0215a6b0 == 2)) {
      uVar10 = (ulong)(param_2 & 0xf);
      iVar5 = *(int *)(&DAT_0215b2b8 + uVar10 * 4);
      lVar6 = (long)*param_1;
      lVar9 = uVar10 * 0x30 + lVar6 * 0x18;
      if (*(long *)(&DAT_0215a7b8 + lVar9) == 0) {
LAB_00ff2197:
        Face_generator::set_random_numeric_keys((Face_generator *)&face_gen,param_4,param_5,iVar5);
        lVar8 = 0;
        puVar7 = (undefined8 *)(&DAT_0215aab8 + ((long)*param_1 + uVar10 * 2) * 0x20);
        do {
          *puVar7 = *(undefined8 *)((long)param_4 + lVar8);
          puVar1 = (undefined8 *)((long)param_5 + lVar8);
          lVar8 = lVar8 + 8;
          puVar7[0x80] = *puVar1;
          puVar7 = puVar7 + 1;
        } while (lVar8 != 0x20);
        if (param_6) {
          DAT_0215a684 = -1;
        }
        lVar8 = uVar10 * 0x30 + lVar6 * 0x18;
        Face_generator::build_meta_mesh
                  ((Face_generator *)&face_gen,module_ini_options._368_4_ != 0,param_9,
                   (rglMeta_mesh **)(&DAT_0215a7b8 + lVar8),(rglMeta_mesh **)(&DAT_0215a7c0 + lVar8)
                   ,(rglMeta_mesh **)(&DAT_0215a7c8 + lVar9));
LAB_00ff2251:
        prVar4 = (rglMeta_mesh *)
                 rglMeta_mesh::create_copy
                           (SUB81(*(undefined8 *)(&face_gen + uVar10 * 0xc + lVar6 * 6 + 0x4e),0));
        *param_3 = prVar4;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        if (param_7 < ((vc_rand_seed >> 0x10 & 0x7fff) % 7 != 0)) {
          lVar9 = *(long *)(&face_gen + uVar10 * 0xc + lVar6 * 6 + 0x50);
          prVar4 = (rglMeta_mesh *)0x0;
          if (lVar9 != 0) {
            prVar4 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(lVar9,0));
          }
        }
        else {
          prVar4 = (rglMeta_mesh *)0x0;
        }
      }
      else {
        if ((*(long *)(&DAT_0215a7c8 + lVar9) != 0) || (param_6)) {
          lVar9 = (lVar6 + uVar10 * 2) * 0x20;
          Face_generator::set_random_numeric_keys
                    ((Face_generator *)&face_gen,(ulonglong *)(&DAT_0215aab8 + lVar9),
                     (ulonglong *)(&DAT_0215aeb8 + lVar9),iVar5);
          if (param_6) {
            DAT_0215a684 = -1;
          }
        }
        else {
          lVar8 = (uVar10 * 2 + lVar6) * 0x20;
          Face_generator::set_random_numeric_keys
                    ((Face_generator *)&face_gen,(ulonglong *)(&DAT_0215aab8 + lVar8),
                     (ulonglong *)(&DAT_0215aeb8 + lVar8),iVar5);
          uVar3 = face_gen;
          if (DAT_0215a684 != -1) {
            face_gen = 0xffffffff;
            local_50 = (rglMeta_mesh *)0x0;
            local_48 = (rglMeta_mesh *)0x0;
            Face_generator::build_meta_mesh
                      ((Face_generator *)&face_gen,module_ini_options._368_4_ != 0,param_9,&local_50
                       ,&local_48,(rglMeta_mesh **)(&DAT_0215a7c8 + lVar9));
            prVar4 = local_50;
            if (local_50 != (rglMeta_mesh *)0x0) {
              rglMeta_mesh::~rglMeta_mesh(local_50);
              ::operator_delete(prVar4);
              local_50 = (rglMeta_mesh *)0x0;
            }
            prVar4 = local_48;
            if (local_48 != (rglMeta_mesh *)0x0) {
              rglMeta_mesh::~rglMeta_mesh(local_48);
              ::operator_delete(prVar4);
            }
          }
          face_gen = uVar3;
          if (*(long *)(&DAT_0215a7b8 + lVar6 * 0x18 + uVar10 * 0x30) == 0) goto LAB_00ff2197;
          lVar9 = ((long)*param_1 + uVar10 * 2) * 0x20;
          Face_generator::set_random_numeric_keys
                    ((Face_generator *)&face_gen,(ulonglong *)(&DAT_0215aab8 + lVar9),
                     (ulonglong *)(&DAT_0215aeb8 + lVar9),iVar5);
        }
        if (!param_7) goto LAB_00ff2251;
        face_gen = 0xffffffff;
        prVar4 = (rglMeta_mesh *)
                 rglMeta_mesh::create_copy
                           (SUB81(*(undefined8 *)(&DAT_0215a7b8 + lVar6 * 0x18 + uVar10 * 0x30),0));
        *param_3 = prVar4;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        prVar4 = (rglMeta_mesh *)0x0;
      }
      param_3[1] = prVar4;
      prVar4 = (rglMeta_mesh *)0x0;
      if (!param_6) {
        prVar4 = (rglMeta_mesh *)0x0;
        if (*(long *)(&DAT_0215a7c8 + lVar6 * 0x18 + uVar10 * 0x30) != 0) {
          prVar4 = (rglMeta_mesh *)
                   rglMeta_mesh::create_copy
                             (SUB81(*(long *)(&DAT_0215a7c8 + lVar6 * 0x18 + uVar10 * 0x30),0));
        }
      }
      param_3[2] = prVar4;
      if ((*(long *)(&DAT_0215a7b8 + uVar10 * 0x30 + lVar6 * 0x18) != 0) &&
         (prVar4 = *param_3, 0 < *(int *)(prVar4 + 0xc0))) {
        iVar5 = 0;
        do {
          lVar9 = (long)iVar5 * 0x18;
          if (*(long *)(prVar4 + lVar9 + 0x50) - *(long *)(prVar4 + lVar9 + 0x48) >> 3 != 0) {
            uVar11 = 0;
            do {
              prVar2 = *(rglMesh **)
                        (*(long *)(*(long *)(&DAT_0215a7b8 + uVar10 * 0x30 + lVar6 * 0x18) + 0x48 +
                                  lVar9) + uVar11 * 8);
              if (prVar2[0x231] != (rglMesh)0x0) {
                rglMesh::set_base_mesh
                          (*(rglMesh **)(*(long *)(prVar4 + lVar9 + 0x48) + uVar11 * 8),prVar2);
                prVar4 = *param_3;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < (ulong)(*(long *)(prVar4 + lVar9 + 0x50) -
                                      *(long *)(prVar4 + lVar9 + 0x48) >> 3));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(prVar4 + 0xc0));
      }
      prVar4 = param_3[1];
      if ((prVar4 != (rglMeta_mesh *)0x0) && (0 < *(int *)(prVar4 + 0xc0))) {
        iVar5 = 0;
        do {
          lVar9 = (long)iVar5 * 0x18;
          if (*(long *)(prVar4 + lVar9 + 0x50) - *(long *)(prVar4 + lVar9 + 0x48) >> 3 != 0) {
            uVar11 = 0;
            do {
              prVar2 = *(rglMesh **)
                        (*(long *)(*(long *)(&DAT_0215a7c0 + uVar10 * 0x30 + lVar6 * 0x18) + 0x48 +
                                  lVar9) + uVar11 * 8);
              if (prVar2[0x231] != (rglMesh)0x0) {
                rglMesh::set_base_mesh
                          (*(rglMesh **)(*(long *)(prVar4 + lVar9 + 0x48) + uVar11 * 8),prVar2);
                prVar4 = param_3[1];
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < (ulong)(*(long *)(prVar4 + lVar9 + 0x50) -
                                      *(long *)(prVar4 + lVar9 + 0x48) >> 3));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(prVar4 + 0xc0));
      }
      prVar4 = param_3[2];
      if ((prVar4 != (rglMeta_mesh *)0x0) && (0 < *(int *)(prVar4 + 0xc0))) {
        iVar5 = 0;
        do {
          lVar9 = (long)iVar5 * 0x18;
          if (*(long *)(prVar4 + lVar9 + 0x50) - *(long *)(prVar4 + lVar9 + 0x48) >> 3 != 0) {
            uVar11 = 0;
            do {
              prVar2 = *(rglMesh **)
                        (*(long *)(*(long *)(&DAT_0215a7c8 + uVar10 * 0x30 + lVar6 * 0x18) + 0x48 +
                                  lVar9) + uVar11 * 8);
              if (prVar2[0x231] != (rglMesh)0x0) {
                rglMesh::set_base_mesh
                          (*(rglMesh **)(*(long *)(prVar4 + lVar9 + 0x48) + uVar11 * 8),prVar2);
                prVar4 = param_3[2];
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < (ulong)(*(long *)(prVar4 + lVar9 + 0x50) -
                                      *(long *)(prVar4 + lVar9 + 0x48) >> 3));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(prVar4 + 0xc0));
      }
      goto LAB_00ff1d18;
    }
    Face_generator::set_random_numeric_keys((Face_generator *)&face_gen,param_4,param_5,param_2);
  }
  if (param_6) {
    DAT_0215a684 = -1;
  }
  if (param_7) {
    face_gen = 0xffffffff;
  }
  Face_generator::build_meta_mesh
            ((Face_generator *)&face_gen,module_ini_options._368_4_ != 0,param_9,param_3,param_3 + 1
             ,param_3 + 2);
LAB_00ff1d18:
  *param_8 = *(int *)((long)DAT_0215a694 * 0x150 +
                      *(long *)((long)DAT_0215a688 * 0x478 + DAT_0215a698 + 0x428) + 0xa8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

