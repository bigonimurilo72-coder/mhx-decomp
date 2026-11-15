// FUN_0898c3dc @ 0898c3dc (size 104)

uint FUN_0898c3dc(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *local_60 [2];
  uint local_58;
  undefined2 local_54;
  undefined1 *local_50;
  uint local_4c;
  undefined *local_c;
  
  local_54 = 0x208;
  local_c = PTR_DAT_089ca7f4;
  local_60[0] = param_1;
  local_58 = param_2;
  local_50 = param_1;
  local_4c = param_2;
  uVar1 = FUN_0898d1e0(local_60,param_3,param_4);
  *local_60[0] = 0;
  if (param_2 < uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

