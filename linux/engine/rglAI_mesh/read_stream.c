// rglAI_mesh::read_stream(rglIO_binary_stream&)  Linux 0x10077a0

/* rglAI_mesh::read_stream(rglIO_binary_stream&) */

void __thiscall rglAI_mesh::read_stream(rglAI_mesh *this,rglIO_binary_stream *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  _List_node_base *p_Var9;
  undefined8 *puVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long in_FS_OFFSET;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  plVar5 = *(long **)(this + 0x48);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar5 != (long *)0x0) {
    lVar6 = *(long *)(this + 0x58);
    plVar12 = plVar5;
    while ((long *)*plVar12 != (long *)0x0) {
      plVar12 = (long *)*plVar12;
    }
    *plVar12 = *(long *)(lVar6 + 0x20);
    *(long **)(lVar6 + 0x20) = plVar5;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x60) = 0;
  }
  plVar5 = *(long **)(this + 0x68);
  if (plVar5 == (long *)0x0) {
    lVar6 = *(long *)(this + 0x88);
  }
  else {
    lVar6 = *(long *)(this + 0x78);
    plVar12 = plVar5;
    while ((long *)*plVar12 != (long *)0x0) {
      plVar12 = (long *)*plVar12;
    }
    *plVar12 = *(long *)(lVar6 + 0x20);
    *(long **)(lVar6 + 0x20) = plVar5;
    lVar6 = *(long *)(this + 0x88);
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x80) = 0;
  }
  if (lVar6 != 0) {
    lVar2 = *(long *)(this + 0x98);
    lVar13 = lVar6;
    while (*(long *)(lVar13 + 0x20) != 0) {
      lVar13 = *(long *)(lVar13 + 0x20);
    }
    *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar2 + 0x20);
    *(long *)(lVar2 + 0x20) = lVar6;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0xa0) = 0;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1);
  if ((ulong)(long)local_50 < 0xfe0000000000001) {
    iVar11 = 0;
    puVar4 = operator_new__((long)local_50 * 8);
    puVar15 = puVar4;
    if (0 < local_50) {
      do {
        lVar6 = *(long *)(this + 0x58);
        puVar8 = *(undefined8 **)(lVar6 + 0x20);
        if (puVar8 == (undefined8 *)0x0) {
          uVar17 = (ulong)*(int *)(lVar6 + 0x18);
          if (0x3f8000000000000 < uVar17) goto LAB_01007d8a;
          puVar8 = operator_new__(uVar17 << 5);
          uVar16 = 0;
          puVar10 = puVar8;
          if (uVar17 != 0) {
            do {
              uVar16 = uVar16 + 1;
              *puVar10 = 0;
              *(undefined1 *)((long)puVar10 + 0x14) = 0;
              *(undefined4 *)(puVar10 + 3) = 0;
              *(undefined4 *)(puVar10 + 1) = 0;
              *(undefined4 *)((long)puVar10 + 0xc) = 0;
              *(undefined4 *)(puVar10 + 2) = 0;
              puVar10 = puVar10 + 4;
            } while (uVar17 != uVar16);
          }
          p_Var9 = ::operator_new(0x18);
          *(undefined8 *)p_Var9 = 0;
          *(undefined8 *)(p_Var9 + 8) = 0;
          *(undefined8 **)(p_Var9 + 0x10) = puVar8;
          std::__detail::_List_node_base::_M_hook(p_Var9);
          iVar14 = *(int *)(lVar6 + 0x18);
          *(long *)(lVar6 + 0x10) = *(long *)(lVar6 + 0x10) + 1;
          if (1 < iVar14) {
            puVar10 = puVar8 + 4;
            do {
              puVar10[-4] = puVar10;
              puVar10 = puVar10 + 4;
            } while (puVar10 != puVar8 + ((ulong)(iVar14 - 2) + 2) * 4);
          }
          puVar8[(long)iVar14 * 4 + -4] = 0;
        }
        lVar2 = *(long *)(this + 0x48);
        *(undefined8 *)(lVar6 + 0x20) = *puVar8;
        *puVar8 = 0;
        *(undefined1 *)((long)puVar8 + 0x14) = 0;
        *(undefined4 *)(puVar8 + 3) = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined4 *)((long)puVar8 + 0xc) = 0;
        *(undefined4 *)(puVar8 + 2) = 0;
        if (lVar2 == 0) {
          *(undefined8 **)(this + 0x48) = puVar8;
          *(undefined8 **)(this + 0x50) = puVar8;
        }
        else {
          **(undefined8 **)(this + 0x50) = puVar8;
          *(undefined8 **)(this + 0x50) = puVar8;
        }
        lVar6 = *(long *)param_1;
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
        *puVar15 = puVar8;
        iVar11 = iVar11 + 1;
        puVar15 = puVar15 + 1;
        plVar5 = (long *)(**(code **)(lVar6 + 0xb0))(param_1,puVar8 + 1);
        plVar5 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,(long)puVar8 + 0xc);
        (**(code **)(*plVar5 + 0xb0))(plVar5);
      } while (iVar11 < local_50);
    }
    (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_4c);
    if ((ulong)(long)local_4c < 0xfe0000000000001) {
      plVar5 = operator_new__((long)local_4c * 8);
      if (0 < local_4c) {
        iVar11 = 0;
        plVar12 = plVar5;
        do {
          lVar6 = rglList<rglAI_mesh_edge>::push_back_new((rglList<rglAI_mesh_edge> *)(this + 0x68))
          ;
          *plVar12 = lVar6;
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
          *(undefined8 *)(lVar6 + 8) = puVar4[local_44];
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
          *(undefined8 *)(lVar6 + 0x10) = puVar4[local_44];
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
          iVar11 = iVar11 + 1;
          plVar12 = plVar12 + 1;
        } while (iVar11 < local_4c);
      }
      (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_48);
      if (0 < local_48) {
        iVar11 = 0;
        do {
          iVar14 = 0;
          plVar7 = (long *)rglList<rglAI_mesh_face>::push_back_new
                                     ((rglList<rglAI_mesh_face> *)(this + 0x88));
          (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar7 + 0xe);
          plVar12 = plVar7 + 10;
          if (0 < (int)plVar7[0xe]) {
            do {
              iVar14 = iVar14 + 1;
              (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
              *plVar12 = puVar4[local_44];
              plVar12 = plVar12 + 1;
            } while (iVar14 < (int)plVar7[0xe]);
            if (0 < (int)plVar7[0xe]) {
              iVar14 = 0;
              plVar12 = plVar7;
              do {
                (**(code **)(*(long *)param_1 + 0x88))(param_1,&local_44);
                lVar6 = *plVar12;
                lVar2 = plVar5[local_44];
                if (lVar6 != 0) {
                  if (plVar7 == *(long **)(lVar6 + 0x18)) {
                    uVar3 = *(undefined8 *)(lVar6 + 0x20);
                    *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + -1;
                    *(undefined8 *)(lVar6 + 0x20) = 0;
                    *(undefined8 *)(lVar6 + 0x18) = uVar3;
                  }
                  else if (plVar7 == *(long **)(lVar6 + 0x20)) {
                    *(undefined8 *)(lVar6 + 0x20) = 0;
                    *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) + -1;
                  }
                  *plVar12 = 0;
                }
                if (lVar2 != 0) {
                  iVar1 = *(int *)(lVar2 + 0x28);
                  *plVar12 = lVar2;
                  *(long **)(lVar2 + 0x18 + (long)iVar1 * 8) = plVar7;
                  *(int *)(lVar2 + 0x28) = iVar1 + 1;
                }
                iVar14 = iVar14 + 1;
                plVar12 = plVar12 + 1;
              } while (iVar14 < (int)plVar7[0xe]);
            }
          }
          (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar7 + 0x13);
          if ((int)plVar7[0x13] < 1) {
            *(undefined4 *)(plVar7 + 0x13) = 0;
          }
          else {
            (**(code **)(*(long *)param_1 + 0x88))(param_1,plVar7 + 0x14);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_48);
      }
      operator_delete__(puVar4);
      operator_delete__(plVar5);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
LAB_01007d8a:
                    /* WARNING: Subroutine does not return */
  __cxa_throw_bad_array_new_length();
}

