// FUN_0883eac0 @ 0883eac0 (size 376)

undefined4 FUN_0883eac0(int param_1)

{
  int iVar1;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_60 [56];
  undefined1 auStack_28 [4];
  
  local_90 = *(float *)(param_1 + 0x2c);
  local_8c = *(float *)(param_1 + 0x30) + 10.0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0xc1300000;
  local_78 = 0;
  iVar1 = FUN_08905a08(*(undefined4 *)(param_1 + 0x2fc),&local_90,&local_80,3,2,&local_70,auStack_60
                       ,auStack_28);
  if (iVar1 != 0) {
    local_90 = *(float *)(param_1 + 0x2c) - 5.0;
    *(undefined4 *)(param_1 + 0x38c) = local_6c;
    local_88 = 0;
    local_8c = *(float *)(param_1 + 0x30) - 1.0;
    local_80 = 0x41200000;
    local_7c = 0;
    local_78 = 0;
    iVar1 = FUN_08905a08(*(undefined4 *)(param_1 + 0x2fc),&local_90,&local_80,3,0x10000,&local_70,
                         auStack_60,auStack_28);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x388) = local_70;
      return 1;
    }
  }
  return 0;
}

