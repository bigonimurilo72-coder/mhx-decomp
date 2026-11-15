// FUN_0883d730 @ 0883d730 (size 240)

/* WARNING: Removing unreachable block (ram,0x0883d750) */

void FUN_0883d730(int param_1)

{
  int iVar1;
  short sVar2;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_0883fa20(param_1,0x1c);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x3a4) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    iVar1 = FUN_088052c8(0x140);
    if (iVar1 == 0) {
      sVar2 = *(short *)(param_1 + 0x3fc);
      goto LAB_0883d7fc;
    }
    FUN_088074ac(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089ced88;
  }
  else {
    if (1 < *(byte *)(param_1 + 0x26)) {
      sVar2 = *(short *)(param_1 + 0x3fc);
      goto LAB_0883d7fc;
    }
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
  }
  sVar2 = *(short *)(param_1 + 0x3fc);
LAB_0883d7fc:
  if (sVar2 == 0) {
    *(undefined1 *)(param_1 + 0x25) = 6;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 1;
  }
  return;
}

