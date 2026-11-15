// FUN_0883ec38 @ 0883ec38 (size 176)

undefined4 FUN_0883ec38(int param_1)

{
  int iVar1;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined1 auStack_50 [56];
  undefined1 auStack_18 [4];
  
  local_80 = *(float *)(param_1 + 0x2c) + 1.0;
  local_7c = *(float *)(param_1 + 0x30) + 5.0;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x41200000;
  local_68 = 0;
  iVar1 = FUN_08905a08(*(undefined4 *)(param_1 + 0x2fc),&local_80,&local_70,3,2,auStack_60,
                       auStack_50,auStack_18);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x38c) = local_5c;
    return 1;
  }
  return 0;
}

