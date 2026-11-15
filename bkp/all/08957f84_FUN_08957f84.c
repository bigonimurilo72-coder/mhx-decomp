// FUN_08957f84 @ 08957f84 (size 324)

void FUN_08957f84(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced08;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x70) = iVar2;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x8c;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0xc2700000;
    *(undefined4 *)(iVar2 + 0x30) = 0x44174000;
    *(undefined4 *)(iVar2 + 0x34) = 0xc2700000;
  }
  iVar1 = FUN_0880abc0(0x380);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880ad38(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced08;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x74) = iVar2;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x68) = 3;
    *(undefined1 *)(iVar2 + 0x69) = 0x8c;
    *(undefined1 *)(iVar2 + 0x6a) = 1;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    *(undefined4 *)(iVar2 + 0x2c) = 0x42700000;
    *(undefined4 *)(iVar2 + 0x30) = 0x44174000;
    *(undefined4 *)(iVar2 + 0x34) = 0xc2700000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

