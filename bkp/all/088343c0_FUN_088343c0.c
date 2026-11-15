// FUN_088343c0 @ 088343c0 (size 188)

int FUN_088343c0(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  uint uVar4;
  short local_20 [2];
  code *local_1c;
  undefined2 local_18;
  undefined2 local_16;
  code *local_14;
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_18 = 0;
  uVar4 = (uint)*(byte *)(param_1 + 8);
  local_1c = FUN_0883476c;
  local_16 = 0;
  local_14 = FUN_088349a4;
  param_1 = param_1 + local_20[uVar4 * 4];
  pcVar2 = (&local_1c)[uVar4 * 2];
  if (local_20[uVar4 * 4 + 1] != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + param_1) + local_20[uVar4 * 4 + 1] * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    param_1 = param_1 + *psVar3;
  }
  iVar1 = (*pcVar2)(param_1);
  if (iVar1 != 0) {
    FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
  }
  return iVar1;
}

