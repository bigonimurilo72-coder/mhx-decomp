// FUN_0883ea18 @ 0883ea18 (size 168)

undefined4 FUN_0883ea18(int param_1)

{
  int iVar1;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60 [4];
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [4];
  
  local_80 = *(float *)(param_1 + 0x2c) - 5.0;
  local_7c = *(float *)(param_1 + 0x30) + 10.0;
  local_70 = 0x41200000;
  local_78 = 0;
  local_6c = 0;
  local_68 = 0;
  iVar1 = FUN_08905a08(*(undefined4 *)(param_1 + 0x2fc),&local_80,&local_70,3,0x10000,local_60,
                       auStack_50,auStack_18);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x39e) = 1;
    *(undefined4 *)(param_1 + 0x388) = local_60[0];
    return 1;
  }
  return 0;
}

