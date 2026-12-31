// FUN_0041cf20  Windows 0x41cf20

undefined4 __thiscall
FUN_0041cf20(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  
  uVar1 = D3DXCreateTextureFromFileExA
                    (*(undefined4 *)((int)this + 0x100),param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7,param_8,param_9,param_10,0,0,param_11);
  return uVar1;
}

