// FUN_0894be80 @ 0894be80 (size 448)

void FUN_0894be80(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  
  local_40 = *(undefined4 *)(param_1 + 0x2c);
  local_3c = *(float *)(param_1 + 0x30) + 12.5;
  local_38 = *(undefined4 *)(param_1 + 0x34);
  FUN_08952de8(1,&local_40,*(undefined2 *)(param_1 + 0x66));
  uVar3 = local_38;
  fVar2 = local_3c;
  uVar1 = local_40;
  uVar6 = 0;
  do {
    iVar4 = FUN_0880abc0(0x380);
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_0880ad38(iVar4);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089ceca8;
      iVar5 = iVar4;
    }
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x68) = 3;
      *(undefined1 *)(iVar5 + 0x69) = 0x88;
      *(byte *)(iVar5 + 0x6a) = ((byte)uVar6 & 1) + 1;
      *(byte *)(iVar5 + 0x6b) = (byte)uVar6;
      *(undefined4 *)(iVar5 + 0x2c) = uVar1;
      *(float *)(iVar5 + 0x30) = fVar2;
      *(undefined4 *)(iVar5 + 0x34) = uVar3;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 6);
  FUN_08952f40(0x3f4ccccd,&local_40,5);
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((*(byte *)(param_1 + 0x6b) & 2) != 0) {
    iVar4 = FUN_0880abc0(0x380);
    iVar5 = 0;
    if (iVar4 != 0) {
      FUN_0880ad38(iVar4);
      *(undefined **)(iVar4 + 0xb0) = &DAT_089ceb28;
      iVar5 = iVar4;
    }
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x68) = 3;
      *(undefined1 *)(iVar5 + 0x69) = 0x60;
      *(undefined1 *)(iVar5 + 0x6a) = 4;
      *(undefined1 *)(iVar5 + 0x6b) = 0;
      *(undefined1 *)(iVar5 + 0x6d) = 1;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

