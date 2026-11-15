// FUN_0883bb04 @ 0883bb04 (size 464)

void FUN_0883bb04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
  *(float *)(param_1 + 0x10) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    uVar3 = (uint)fVar5;
  }
  else {
    uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 < *(uint *)(&DAT_089af710 + (uint)*(byte *)(param_1 + 0x35c) * 4)) {
    fVar5 = *(float *)(param_1 + 0x14) + DAT_089ef680;
    *(float *)(param_1 + 0x14) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      iVar2 = (int)fVar5;
    }
    else {
      iVar2 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
    }
    if ((iVar2 != 0) && (*(byte *)(param_1 + 0x35c) != 0xe)) {
      sVar4 = -0x7800;
      if (*(char *)(param_1 + 0x27) != '\0') {
        sVar4 = -0x2800;
      }
      if (*(short *)(param_1 + 0x66) != 0x4000) {
        sVar4 = -sVar4;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      FUN_0883e8f8(param_1);
      FUN_088072d4(param_1);
      FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x17);
      FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar1,sVar4);
      *(char *)(param_1 + 0x3d0) = *(char *)(param_1 + 0x3d0) + '\x01';
      if (0x11 < *(byte *)(param_1 + 0x3d0)) {
        FUN_08804544(param_1,0x20045);
        *(undefined1 *)(param_1 + 0x3d0) = 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x26) = 5;
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fa20(param_1,0x4f);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
    else {
      FUN_0883fa20(param_1,0x4c);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
  }
  return;
}

