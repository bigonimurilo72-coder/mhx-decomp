// FUN_088772e4 @ 088772e4 (size 616)

void FUN_088772e4(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  float fVar4;
  
  iVar1 = FUN_08877a18();
  if (iVar1 != 0) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + 8.0;
      *(undefined4 *)(param_1 + 0x44) = 0x3e99999a;
      iVar1 = FUN_08876774(param_1);
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 100) = 0xfff;
      }
      else {
        *(undefined2 *)(param_1 + 100) = 0;
      }
      *(undefined4 *)(param_1 + 0x2e0) = 0xc0600000;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
      *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - 8.0;
      *(undefined4 *)(param_1 + 0x44) = 0xbe99999a;
      iVar1 = FUN_08876774(param_1);
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      if (iVar1 == 0) {
        *(undefined2 *)(param_1 + 100) = 0xfff;
      }
      else {
        *(undefined2 *)(param_1 + 100) = 0;
      }
      *(undefined4 *)(param_1 + 0x2e0) = 0x40600000;
    }
    *(undefined2 *)(param_1 + 0x62) = uVar2;
  }
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
  iVar1 = FUN_0887754c(param_1,param_1 + 0x86);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      *(undefined4 *)(param_1 + 0x88) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0880701c(param_1,0,0,0x10);
    }
    *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x54) = 0xbee66667;
    *(undefined1 *)(param_1 + 0x26) = 2;
    *(undefined1 *)(param_1 + 0x25) = 1;
    fVar4 = *(float *)(param_1 + 0x10);
  }
  else {
    *(ushort *)(param_1 + 0x88) = (ushort)*(byte *)(param_1 + 0x26);
    fVar4 = *(float *)(param_1 + 0x10);
    if (iVar1 != 0xff) {
      *(char *)(param_1 + 0x26) = (char)iVar1;
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x14 < uVar3) {
    if (*(int *)(param_1 + 0x88) == 0) {
      FUN_08804000(param_1);
    }
    FUN_088766ac(param_1);
    fVar4 = *(float *)(param_1 + 0x10);
  }
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x27 < uVar3) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

