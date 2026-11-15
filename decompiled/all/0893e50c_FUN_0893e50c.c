// FUN_0893e50c @ 0893e50c (size 560)

/* WARNING: Removing unreachable block (ram,0x0893e540) */

void FUN_0893e50c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  undefined4 uVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    uVar5 = 0x3f800000;
    uVar3 = 0x4000;
    *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if ((uVar1 & 1) != 0) {
      uVar3 = 0xc000;
    }
    *(undefined2 *)(param_1 + 0x66) = uVar3;
    if (*(short *)(param_1 + 0x66) != -0x4000) {
      uVar5 = 0xbf800000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined4 *)(param_1 + 0x4c) = 0x3f333333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x10) = 0x42f00000;
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      fVar4 = *(float *)(param_1 + 0x10);
      goto LAB_0893e6c4;
    }
    FUN_088041b4(param_1);
    if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) && (*(char *)(param_1 + 0x27) == '\0')) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x27) = 1;
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * 0.5;
    }
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(short *)(param_1 + 100) =
           (short)(int)((float)*(ushort *)(param_1 + 100) + DAT_089ef680 * 1024.0);
      *(short *)(param_1 + 0x60) =
           (short)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 512.0);
    }
    else {
      *(short *)(param_1 + 100) =
           (short)(int)((float)*(ushort *)(param_1 + 100) - DAT_089ef680 * 1024.0);
      *(short *)(param_1 + 0x60) =
           (short)(int)((float)*(ushort *)(param_1 + 0x60) - DAT_089ef680 * 512.0);
    }
  }
  fVar4 = *(float *)(param_1 + 0x10);
LAB_0893e6c4:
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  *(float *)(param_1 + 0x10) = fVar4 - DAT_089ef680;
  if ((iVar2 == 0) || (iVar2 = FUN_088041e8(0x41200000,param_1), iVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

