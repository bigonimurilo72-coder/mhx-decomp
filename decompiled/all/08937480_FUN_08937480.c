// FUN_08937480 @ 08937480 (size 692)

void FUN_08937480(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  uVar4 = *(uint *)(param_1 + 0x78);
  if ((uVar4 & 1) == 0) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar3 = (uint)fVar6;
    }
    else {
      uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x3c) {
      iVar2 = FUN_08937734(param_1);
      uVar4 = *(uint *)(param_1 + 0x78);
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0x78) = uVar4 & 0xfffffffd;
      }
      else {
        *(uint *)(param_1 + 0x78) = uVar4 | 2;
        *(uint *)(param_1 + 0x78) = uVar4 | 3;
      }
    }
    else {
      *(uint *)(param_1 + 0x78) = uVar4 & 0xfffffffd;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      iVar1 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_088074ac(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089ce768;
        iVar2 = iVar1;
      }
      *(int *)(param_1 + 0x7c) = iVar2;
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x68) = 3;
        *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x69) = 0x13;
        *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6a) = 3;
        *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
        iVar2 = *(int *)(param_1 + 0x7c);
        uVar5 = *(undefined4 *)(param_1 + 0x30);
        uVar7 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30) = uVar5;
        *(undefined4 *)(iVar2 + 0x34) = uVar7;
        *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x62) = *(undefined2 *)(param_1 + 0x62);
        *(undefined2 *)(*(int *)(param_1 + 0x7c) + 100) = *(undefined2 *)(param_1 + 100);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 8);
      }
      iVar2 = *(int *)(param_1 + 0x84);
      if ((iVar2 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar2 + 8))) {
        *(undefined1 *)(iVar2 + 0x24) = 2;
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x78) = uVar4 & 0xfffffffd;
    *(undefined1 *)(param_1 + 0x25) = 0;
    iVar1 = FUN_088052c8(0x140);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_088074ac(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce768;
      iVar2 = iVar1;
    }
    *(int *)(param_1 + 0x7c) = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x69) = 0x13;
      *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6a) = 3;
      *(undefined1 *)(*(int *)(param_1 + 0x7c) + 0x6b) = *(undefined1 *)(param_1 + 0x6b);
      iVar2 = *(int *)(param_1 + 0x7c);
      uVar5 = *(undefined4 *)(param_1 + 0x30);
      uVar7 = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x30) = uVar5;
      *(undefined4 *)(iVar2 + 0x34) = uVar7;
      *(undefined2 *)(*(int *)(param_1 + 0x7c) + 0x62) = *(undefined2 *)(param_1 + 0x62);
      *(undefined2 *)(*(int *)(param_1 + 0x7c) + 100) = *(undefined2 *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 8);
    }
    iVar2 = *(int *)(param_1 + 0x84);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar2 + 8))) {
      *(undefined1 *)(iVar2 + 0x24) = 2;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
  return;
}

