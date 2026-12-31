// FUN_00455ac0  Windows 0x455ac0

undefined4 __thiscall
FUN_00455ac0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0x74))
                    (*(int **)((int)this + 0x100),param_1,param_2,param_3,param_4,param_5,param_6,
                     param_7,param_8);
  return uVar1;
}

