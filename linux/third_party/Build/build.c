// hkcdSimdTreeUtils::Build::build(hkcdSimdTree::BuildContext&, hkcdSimdTree&, hkcdSimdTreeUtils::Build::IRefit const*)  Linux 0x1174660

/* hkcdSimdTreeUtils::Build::build(hkcdSimdTree::BuildContext&, hkcdSimdTree&,
   hkcdSimdTreeUtils::Build::IRefit const*) */

void hkcdSimdTreeUtils::Build::build(BuildContext *param_1,hkcdSimdTree *param_2,IRefit *param_3)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x1c] == (BuildContext)0x0) {
    FUN_011661b0();
  }
  else {
    if (*(long *)(param_1 + 8) != 0) {
      hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
      hkOstream::operator<<((hkOstream *)ahStack_248,"Refit not supported with multithreading.");
      iVar2 = hkErrorFwd::messageError
                        (-0x4bad6419,local_228,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x329);
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(ahStack_248);
    }
    (**(code **)(*(long *)param_3 + 0x10))
              (param_3,*(undefined8 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x14),
               *(undefined8 *)(param_2 + 8),1,*(int *)(param_2 + 0x10) + -1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

