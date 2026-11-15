// FUN_088d10e4 @ 088d10e4 (size 220)

void FUN_088d10e4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_088041e8(0x41200000);
  if (iVar1 == 0) {
    if (*(byte *)(param_1 + 0x26) == 0) {
      uVar3 = 0x40800000;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        uVar3 = 0xc0800000;
      }
      *(undefined4 *)(param_1 + 0x44) = uVar3;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if (*(byte *)(param_1 + 0x26) < 2) {
      FUN_08804000(param_1);
    }
    iVar1 = FUN_088d11c4(param_1);
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8))) {
      FUN_0894e650(iVar2,param_1 + 0x38);
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

