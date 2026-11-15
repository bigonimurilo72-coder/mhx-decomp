// FUN_0893148c @ 0893148c (size 592)

void FUN_0893148c(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  
  fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar6;
  if (fVar6 < 2.1474836e+09) {
    bVar2 = (int)fVar6 == 0;
  }
  else {
    bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (!bVar2) {
    return;
  }
  local_30 = *(undefined4 *)(param_1 + 0x2c);
  local_28 = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(float *)(param_1 + 0x30) + 15.0;
  FUN_08952de8(1,&local_30,*(undefined2 *)(param_1 + 0x66));
  uVar4 = 0;
  do {
    iVar3 = FUN_0880abc0(0x380);
    iVar5 = 0;
    if (iVar3 != 0) {
      FUN_0880ad38(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ce540;
      iVar5 = iVar3;
    }
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x68) = 3;
      *(undefined1 *)(iVar5 + 0x69) = 9;
      *(char *)(iVar5 + 0x6a) = (char)(uVar4 % 3) + '\x01';
      if (*(char *)(param_1 + 0x6a) == '\x04') {
        *(char *)(iVar5 + 0x6a) = *(char *)(iVar5 + 0x6a) + '\x04';
        *(char *)(iVar5 + 0x6b) = (char)uVar4;
      }
      else {
        *(char *)(iVar5 + 0x6b) = (char)uVar4;
      }
      *(undefined4 *)(iVar5 + 0x2c) = local_30;
      *(float *)(iVar5 + 0x30) = local_2c;
      *(undefined4 *)(iVar5 + 0x34) = local_28;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  bVar1 = *(byte *)(param_1 + 0x6b);
  if ((bVar1 & 0x80) != 0) {
    if (((bVar1 & 8) != 0) && ((bVar1 & 7) != 1)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      goto LAB_089316ac;
    }
    iVar3 = FUN_0880abc0(0x380);
    iVar5 = 0;
    if (iVar3 != 0) {
      FUN_0880ad38(iVar3);
      *(undefined **)(iVar3 + 0xb0) = &DAT_089ceb28;
      iVar5 = iVar3;
    }
    if (iVar5 != 0) {
      *(undefined1 *)(iVar5 + 0x68) = 3;
      *(undefined1 *)(iVar5 + 0x69) = 0x60;
      *(char *)(iVar5 + 0x6a) = (char)((int)(*(byte *)(param_1 + 0x6b) & 0x70) >> 4);
      *(undefined1 *)(iVar5 + 0x6b) = 2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_089316ac:
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

