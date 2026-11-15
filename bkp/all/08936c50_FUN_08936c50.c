// FUN_08936c50 @ 08936c50 (size 464)

void FUN_08936c50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 5.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41200000,0x41200000,0x41200000,param_1,param_1 + 0x324,&local_20);
  if ((*(char *)(param_1 + 0x6b) == '\x02') || (*(char *)(param_1 + 0x6b) == '\x04')) {
    FUN_0880b78c(param_1,1);
  }
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0x10);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x62) = 0xc000;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ce720;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x13;
    *(undefined1 *)(iVar2 + 0x6a) = 1;
    *(undefined1 *)(iVar2 + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
    *(float *)(iVar2 + 0x2c) =
         *(float *)(param_1 + 0x2c) +
         *(float *)(&DAT_089bb35c + (uint)*(byte *)(param_1 + 0x6b) * 0x10);
    *(float *)(iVar2 + 0x30) =
         *(float *)(param_1 + 0x30) +
         *(float *)(&DAT_089bb360 + (uint)*(byte *)(param_1 + 0x6b) * 0x10);
    *(float *)(iVar2 + 0x34) =
         *(float *)(param_1 + 0x34) +
         *(float *)(&DAT_089bb364 + (uint)*(byte *)(param_1 + 0x6b) * 0x10);
    *(int *)(param_1 + 0x70) = iVar2;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}

