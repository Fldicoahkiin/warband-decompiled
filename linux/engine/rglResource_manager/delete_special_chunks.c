// rglResource_manager::delete_special_chunks(std::vector<rglResource*, std::allocator<rglResource*>>&, rglResource_type)  Linux 0xe38740

/* rglResource_manager::delete_special_chunks(std::vector<rglResource*, std::allocator<rglResource*>
   >&, rglResource_type) */

void __thiscall
rglResource_manager::delete_special_chunks(rglResource_manager *this,long *param_1,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  rglResource_manager *prVar6;
  long *plVar7;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  if (lVar4 - lVar3 >> 3 != 0) {
    uVar2 = 0;
    do {
      plVar5 = *(long **)(lVar3 + uVar2 * 8);
      if ((plVar5 != (long *)0x0) &&
         (prVar6 = *(rglResource_manager **)(this + 0x550), this + 0x550 != prVar6)) {
        plVar7 = *(long **)(prVar6 + 0x10);
        if (plVar5 == plVar7) {
          if (param_3 != 0) goto LAB_00e387c9;
LAB_00e38820:
          plVar5 = plVar7 + plVar7[-1] * 0x16;
          while (plVar5 != plVar7) {
            plVar5 = plVar5 + -0x16;
            (**(code **)*plVar5)(plVar5);
          }
          operator_delete__(plVar7 + -1);
LAB_00e3885e:
          *(long *)(this + 0x560) = *(long *)(this + 0x560) + -1;
          std::__detail::_List_node_base::_M_unhook();
          ::operator_delete(prVar6);
          *(undefined8 *)(*param_1 + uVar2 * 8) = 0;
        }
        else {
          do {
            prVar6 = *(rglResource_manager **)prVar6;
            if (this + 0x550 == prVar6) goto LAB_00e387e4;
            plVar7 = *(long **)(prVar6 + 0x10);
          } while (plVar5 != plVar7);
          if (param_3 == 0) goto LAB_00e38820;
LAB_00e387c9:
          iVar1 = (**(code **)(*plVar7 + 0x10))(plVar7);
          if (param_3 == iVar1) {
            plVar7 = *(long **)(prVar6 + 0x10);
            if (plVar7 != (long *)0x0) goto LAB_00e38820;
            goto LAB_00e3885e;
          }
        }
        lVar3 = *param_1;
        lVar4 = param_1[1];
      }
LAB_00e387e4:
      uVar2 = uVar2 + 1;
    } while (uVar2 < (ulong)(lVar4 - lVar3 >> 3));
  }
  return;
}

