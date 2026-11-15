// FUN_08938500 @ 08938500 (size 324)

void FUN_08938500(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) - 7.5;
  FUN_08952de8(1,&local_30,0);
  uVar3 = 0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce7c8;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(iVar2 + 0x69) = 0x15;
      *(char *)(iVar2 + 0x6b) = (char)uVar3;
      *(char *)(iVar2 + 0x6a) = (char)(uVar3 % 3) + '\x01';
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      *(undefined4 *)(iVar2 + 0x34) = uVar5;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 3);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

