// hkcdSimdTree::buildFromAabbs(hkcdSimdTree::BuildContext&, hkIntSpaceUtil const&, hkAabb16 const*, int)  Linux 0x116b080

/* hkcdSimdTree::buildFromAabbs(hkcdSimdTree::BuildContext&, hkIntSpaceUtil const&, hkAabb16 const*,
   int) */

void __thiscall
hkcdSimdTree::buildFromAabbs
          (hkcdSimdTree *this,BuildContext *param_1,hkIntSpaceUtil *param_2,hkAabb16 *param_3,
          int param_4)

{
  code *pcVar1;
  int iVar2;
  long in_FS_OFFSET;
  hkErrStream ahStack_2c8 [32];
  undefined **local_2a8 [2];
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  hkAabb16 *local_238;
  int local_230;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_298 = *(undefined4 *)param_2;
  uStack_294 = *(undefined4 *)(param_2 + 4);
  uStack_290 = *(undefined4 *)(param_2 + 8);
  uStack_28c = *(undefined4 *)(param_2 + 0xc);
  local_288 = *(undefined4 *)(param_2 + 0x10);
  uStack_284 = *(undefined4 *)(param_2 + 0x14);
  uStack_280 = *(undefined4 *)(param_2 + 0x18);
  uStack_27c = *(undefined4 *)(param_2 + 0x1c);
  local_278 = *(undefined4 *)(param_2 + 0x20);
  uStack_274 = *(undefined4 *)(param_2 + 0x24);
  uStack_270 = *(undefined4 *)(param_2 + 0x28);
  uStack_26c = *(undefined4 *)(param_2 + 0x2c);
  local_268 = *(undefined4 *)(param_2 + 0x30);
  uStack_264 = *(undefined4 *)(param_2 + 0x34);
  uStack_260 = *(undefined4 *)(param_2 + 0x38);
  uStack_25c = *(undefined4 *)(param_2 + 0x3c);
  local_258 = *(undefined4 *)(param_2 + 0x40);
  uStack_254 = *(undefined4 *)(param_2 + 0x44);
  uStack_250 = *(undefined4 *)(param_2 + 0x48);
  uStack_24c = *(undefined4 *)(param_2 + 0x4c);
  local_2a8[0] = &PTR__RefitT_0196f110;
  local_248 = *(undefined4 *)(param_2 + 0x50);
  uStack_244 = *(undefined4 *)(param_2 + 0x54);
  uStack_240 = *(undefined4 *)(param_2 + 0x58);
  uStack_23c = *(undefined4 *)(param_2 + 0x5c);
  local_238 = param_3;
  local_230 = param_4;
  if (param_1[0x1c] == (BuildContext)0x0) {
    FUN_011661b0(param_1,this,local_2a8);
  }
  else {
    if (*(long *)(param_1 + 8) != 0) {
      hkErrStream::hkErrStream(ahStack_2c8,local_228,0x200);
      hkOstream::operator<<((hkOstream *)ahStack_2c8,"Refit not supported with multithreading.");
      iVar2 = hkErrorFwd::messageError
                        (-0x4bad6419,local_228,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x329);
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(ahStack_2c8);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      hkcdSimdTreeUtils::Build::IRefit::
      _refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>
                ((GetLeafAabbFromAabbs16 *)&local_298,*(Node **)(this + 8),1,
                 *(int *)(this + 0x10) + -1);
    }
    else {
      FUN_011688c0(local_2a8,*(undefined8 *)(param_1 + 0x20),*(int *)(param_1 + 0x14),
                   *(Node **)(this + 8),1,*(int *)(this + 0x10) + -1);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

