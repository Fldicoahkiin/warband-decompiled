// rglOpenGL_effect::GetTechniqueByName(char const*)  Linux 0xe34490

/* rglOpenGL_effect::GetTechniqueByName(char const*) */

undefined4 __thiscall rglOpenGL_effect::GetTechniqueByName(rglOpenGL_effect *this,char *param_1)

{
  rglOpenGL_effect *prVar1;
  rglOpenGL_effect *prVar2;
  rglOpenGL_effect *prVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  rglOpenGL_effect *prVar9;
  char *pcVar10;
  undefined4 uVar11;
  long lVar12;
  rglOpenGL_effect *prVar13;
  undefined1 *__s2;
  rglOpenGL_effect *prVar14;
  long in_FS_OFFSET;
  undefined1 local_79;
  undefined1 **local_78 [2];
  undefined1 *local_68;
  ulong local_60;
  undefined1 local_58 [24];
  long local_40;
  
  pcVar10 = (char *)0xffffffffffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = local_58;
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar10 = param_1 + sVar7;
  }
  FUN_00e25540(&local_68,param_1,pcVar10);
  __s2 = local_68;
  prVar3 = *(rglOpenGL_effect **)(this + 0x78);
  prVar1 = this + 0x70;
  if (prVar3 != (rglOpenGL_effect *)0x0) {
    prVar13 = prVar3;
    prVar9 = prVar1;
    do {
      while( true ) {
        prVar14 = prVar13;
        uVar4 = *(ulong *)(prVar14 + 0x28);
        uVar8 = local_60;
        if (uVar4 <= local_60) {
          uVar8 = uVar4;
        }
        if ((uVar8 == 0) || (iVar6 = memcmp(*(void **)(prVar14 + 0x20),__s2,uVar8), iVar6 == 0))
        break;
        if (iVar6 < 0) goto LAB_00e34570;
LAB_00e3452c:
        prVar13 = *(rglOpenGL_effect **)(prVar14 + 0x10);
        prVar9 = prVar14;
        if (*(rglOpenGL_effect **)(prVar14 + 0x10) == (rglOpenGL_effect *)0x0) goto LAB_00e34579;
      }
      lVar12 = uVar4 - local_60;
      if ((0x7fffffff < lVar12) || ((-0x80000001 < lVar12 && (-1 < (int)lVar12))))
      goto LAB_00e3452c;
LAB_00e34570:
      prVar2 = prVar14 + 0x18;
      prVar13 = *(rglOpenGL_effect **)prVar2;
      prVar14 = prVar9;
    } while (*(rglOpenGL_effect **)prVar2 != (rglOpenGL_effect *)0x0);
LAB_00e34579:
    if (prVar1 != prVar14) {
      uVar4 = *(ulong *)(prVar14 + 0x28);
      uVar8 = local_60;
      if (uVar4 <= local_60) {
        uVar8 = uVar4;
      }
      prVar13 = prVar1;
      if (uVar8 == 0) {
LAB_00e34660:
        uVar8 = local_60 - uVar4;
        if ((long)uVar8 < 0x80000000) {
          if ((long)uVar8 < -0x80000000) goto LAB_00e3468c;
          goto LAB_00e345ae;
        }
      }
      else {
        uVar5 = memcmp(__s2,*(void **)(prVar14 + 0x20),uVar8);
        uVar8 = (ulong)uVar5;
        if (uVar5 == 0) goto LAB_00e34660;
LAB_00e345ae:
        if ((int)uVar8 < 0) goto LAB_00e3468c;
      }
      do {
        while( true ) {
          prVar9 = prVar3;
          uVar4 = *(ulong *)(prVar9 + 0x28);
          uVar8 = local_60;
          if (uVar4 <= local_60) {
            uVar8 = uVar4;
          }
          if ((uVar8 != 0) && (iVar6 = memcmp(*(void **)(prVar9 + 0x20),__s2,uVar8), iVar6 != 0))
          break;
          lVar12 = uVar4 - local_60;
          if ((0x7fffffff < lVar12) || ((-0x80000001 < lVar12 && (-1 < (int)lVar12))))
          goto LAB_00e345d4;
LAB_00e34610:
          prVar14 = prVar9 + 0x18;
          prVar9 = prVar13;
          prVar3 = *(rglOpenGL_effect **)prVar14;
          if (*(rglOpenGL_effect **)prVar14 == (rglOpenGL_effect *)0x0) goto LAB_00e34619;
        }
        if (iVar6 < 0) goto LAB_00e34610;
LAB_00e345d4:
        prVar13 = prVar9;
        prVar3 = *(rglOpenGL_effect **)(prVar9 + 0x10);
      } while (*(rglOpenGL_effect **)(prVar9 + 0x10) != (rglOpenGL_effect *)0x0);
LAB_00e34619:
      if (prVar1 == prVar9) {
LAB_00e346f0:
        local_78[0] = &local_68;
                    /* try { // try from 00e34715 to 00e34719 has its CatchHandler @ 00e34736 */
        prVar9 = (rglOpenGL_effect *)
                 std::
                 _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                 ::
                 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                           (this + 0x68,prVar9,&DAT_0141b068,local_78,&local_79);
        __s2 = local_68;
      }
      else {
        uVar4 = *(ulong *)(prVar9 + 0x28);
        uVar8 = local_60;
        if (uVar4 <= local_60) {
          uVar8 = uVar4;
        }
        if ((uVar8 == 0) || (iVar6 = memcmp(__s2,*(void **)(prVar9 + 0x20),uVar8), iVar6 == 0)) {
          lVar12 = local_60 - uVar4;
          if (lVar12 < 0x80000000) {
            if (lVar12 < -0x80000000) goto LAB_00e346f0;
            iVar6 = (int)lVar12;
            goto LAB_00e3464a;
          }
        }
        else {
LAB_00e3464a:
          if (iVar6 < 0) goto LAB_00e346f0;
        }
      }
      uVar11 = *(undefined4 *)(prVar9 + 0x40);
      goto LAB_00e3468e;
    }
  }
LAB_00e3468c:
  uVar11 = 0;
LAB_00e3468e:
  if (__s2 != local_58) {
    ::operator_delete(__s2);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

