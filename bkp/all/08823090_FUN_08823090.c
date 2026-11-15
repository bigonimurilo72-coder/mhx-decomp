// FUN_08823090 @ 08823090 (size 156)

void FUN_08823090(int param_1)

{
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  short local_20 [2];
  code *local_1c;
  undefined2 local_18;
  undefined2 local_16;
  code *local_14;
  undefined2 local_10;
  undefined2 local_e;
  code *local_c;
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_18 = 0;
  local_1c = FUN_08823338;
  local_16 = 0;
  local_10 = 0;
  uVar3 = (uint)*(byte *)(param_1 + 0x1d);
  local_14 = FUN_0882348c;
  local_e = 0;
  local_c = FUN_08823738;
  param_1 = param_1 + local_20[uVar3 * 4];
  pcVar1 = (&local_1c)[uVar3 * 2];
  if (local_20[uVar3 * 4 + 1] != 0) {
    psVar2 = (short *)(*(int *)(pcVar1 + param_1) + local_20[uVar3 * 4 + 1] * 8);
    pcVar1 = *(code **)(psVar2 + 2);
    param_1 = param_1 + *psVar2;
  }
  (*pcVar1)(param_1);
  return;
}

