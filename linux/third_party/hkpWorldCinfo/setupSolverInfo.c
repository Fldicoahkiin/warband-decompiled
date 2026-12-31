// hkpWorldCinfo::setupSolverInfo(hkpWorldCinfo::SolverType)  Linux 0x1275120

/* hkpWorldCinfo::setupSolverInfo(hkpWorldCinfo::SolverType) */

void __thiscall hkpWorldCinfo::setupSolverInfo(hkpWorldCinfo *this,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    *(undefined4 *)(this + 0x88) = 0x3e99999a;
    *(undefined4 *)(this + 0x8c) = 0x3f666666;
    *(undefined4 *)(this + 0x90) = 2;
    return;
  case 2:
    *(undefined4 *)(this + 0x88) = 0x3f19999a;
    *(undefined4 *)(this + 0x8c) = 0x3f800000;
    *(undefined4 *)(this + 0x90) = 2;
    return;
  case 3:
    *(undefined4 *)(this + 0x88) = 0x3f666666;
    *(undefined4 *)(this + 0x8c) = 0x3f8ccccd;
    *(undefined4 *)(this + 0x90) = 2;
    return;
  case 4:
    *(undefined4 *)(this + 0x88) = 0x3e99999a;
    *(undefined4 *)(this + 0x8c) = 0x3f666666;
    *(undefined4 *)(this + 0x90) = 4;
    return;
  case 5:
    *(undefined4 *)(this + 0x88) = 0x3f19999a;
    *(undefined4 *)(this + 0x8c) = 0x3f800000;
    *(undefined4 *)(this + 0x90) = 4;
    return;
  case 6:
    *(undefined4 *)(this + 0x88) = 0x3f666666;
    *(undefined4 *)(this + 0x8c) = 0x3f8ccccd;
    *(undefined4 *)(this + 0x90) = 4;
    return;
  case 7:
    *(undefined4 *)(this + 0x88) = 0x3e99999a;
    *(undefined4 *)(this + 0x8c) = 0x3f666666;
    *(undefined4 *)(this + 0x90) = 8;
    return;
  case 8:
    *(undefined4 *)(this + 0x88) = 0x3f19999a;
    *(undefined4 *)(this + 0x8c) = 0x3f800000;
    *(undefined4 *)(this + 0x90) = 8;
    return;
  case 9:
    *(undefined4 *)(this + 0x88) = 0x3f666666;
    *(undefined4 *)(this + 0x8c) = 0x3f8ccccd;
    *(undefined4 *)(this + 0x90) = 8;
  }
  return;
}

