// FUN_088349a4 @ 088349a4 (size 136)

void FUN_088349a4(int param_1)

{
  code *pcVar1;
  short *psVar2;
  uint uVar3;
  short local_20 [2];
  code *local_1c;
  undefined2 local_18;
  undefined2 local_16;
  code *local_14;
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_18 = 0;
  uVar3 = (uint)*(byte *)(param_1 + 9);
  local_1c = FUN_08835000;
  local_16 = 0;
  local_14 = FUN_08835334;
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

