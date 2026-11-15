// FUN_089481a0 @ 089481a0 (size 340)

void FUN_089481a0(int param_1)

{
  int iVar1;
  int iVar2;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x2c) - 10.0;
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
  FUN_0880b30c(0x43910000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b9ec(param_1);
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced28;
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
    *(int *)(*(int *)(param_1 + 0x70) + 0x70) = param_1;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x74) = *(undefined4 *)(param_1 + 8);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  iVar2 = FUN_08821754(&DAT_08a27828,DAT_08a2784c);
  if (iVar2 == 1) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  return;
}

