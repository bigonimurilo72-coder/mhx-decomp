// FUN_08928018 @ 08928018 (size 240)

void FUN_08928018(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  
  local_40 = param_3[1];
  local_3c = param_3[2];
  local_38 = *param_3;
  local_34 = 0x3f800000;
  FUN_0892640c(auStack_30,param_3,&local_40);
  FUN_089260d0(param_1,&local_40);
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_089260d0(param_1 + 0x10,auStack_30);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_089260d0(param_1 + 0x20,param_3);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  uVar1 = param_2[3];
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

