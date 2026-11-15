// FUN_089709c4 @ 089709c4 (size 372)

void FUN_089709c4(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5)

{
  uint uVar1;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  local_48 = *param_2;
  local_46 = param_2[1];
  local_44 = param_2[2];
  local_42 = param_2[3];
  local_38 = *param_3;
  local_36 = param_3[1];
  local_34 = param_3[2];
  local_32 = param_3[3];
  local_28 = *param_4;
  local_26 = param_4[1];
  local_24 = param_4[2];
  local_22 = param_4[3];
  local_18 = *param_5;
  local_16 = param_5[1];
  local_14 = param_5[2];
  local_12 = param_5[3];
  uVar1 = FUN_08925928(&DAT_08a2b3d0,0x40);
  if (uVar1 != 0) {
    FUN_0898c5f4(uVar1,&local_48,8);
    FUN_0898c5f4(uVar1 + 8,&local_38,8);
    FUN_0898c5f4(uVar1 + 0x10,&local_28,8);
    FUN_0898c5f4(uVar1 + 0x18,&local_18,8);
    *(undefined4 *)(uVar1 + 0x20) = 0x12800114;
    *(undefined4 *)(uVar1 + 0x24) = 0x1e000000;
    *(uint *)(uVar1 + 0x2c) = (uVar1 & 0xff000000) >> 8 | 0x10000000;
    *(uint *)(uVar1 + 0x30) = uVar1 & 0xffffff | 0x1000000;
    *(undefined4 *)(uVar1 + 0x28) = 0x50000001;
    *(undefined4 *)(uVar1 + 0x34) = 0x4020004;
    FUN_0895cf00(&DAT_08a32850,uVar1 + 0x20,uVar1 + 0x38,param_1);
  }
  return;
}

