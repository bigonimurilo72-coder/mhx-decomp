// FUN_08841428 @ 08841428 (size 432)

void FUN_08841428(int param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined4 *)(param_1 + 1000) = 0;
    *(undefined2 *)(param_1 + 0x3fc) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
    *(undefined4 *)(param_1 + 0x3dc) = 0x41a00000;
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf19999a;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f19999a;
    }
    *(undefined1 *)(param_1 + 0x3a0) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_08804544(param_1,0x20003);
    FUN_08804544(param_1,0x2000a);
    iVar4 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar4 + 0x38);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar4 + 0x3c))(param_1 + sVar1,(uVar3 & 1) + 3);
    fVar5 = *(float *)(param_1 + 0x3dc);
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) goto LAB_088415c0;
    fVar5 = *(float *)(param_1 + 0x3dc);
  }
  fVar5 = fVar5 - DAT_089ef680;
  *(float *)(param_1 + 0x3dc) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined1 *)(param_1 + 0x25) = 6;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 1000) = 1;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
    *(undefined1 *)(param_1 + 0x3a4) = 0;
  }
LAB_088415c0:
  FUN_08804000(param_1);
  return;
}

