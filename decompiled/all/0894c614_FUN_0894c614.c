// FUN_0894c614 @ 0894c614 (size 176)

void FUN_0894c614(int param_1)

{
  ushort uVar1;
  float local_50 [5];
  float local_3c;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_089267d8(local_50);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    uVar1 = *(ushort *)(param_1 + 0x60);
  }
  else {
    local_50[0] = local_50[0] * 1.3;
    local_3c = local_3c * 1.3;
    local_28 = local_28 * 1.3;
    uVar1 = *(ushort *)(param_1 + 0x60);
  }
  FUN_08927b70(local_50,local_50,(short)((int)(uint)uVar1 >> 4));
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  FUN_0880bb5c(param_1,local_50);
  return;
}

