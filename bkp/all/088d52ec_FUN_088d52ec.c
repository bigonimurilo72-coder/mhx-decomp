// FUN_088d52ec @ 088d52ec (size 492)

void FUN_088d52ec(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    uVar4 = 0x3fc00000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar4 = 0xbfc00000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    *(undefined4 *)(param_1 + 0x48) = 0x40000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined1 *)(param_1 + 0x26) = 1;
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      iVar2 = FUN_08805638(0x360);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_0880cd58(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar2 + 800) = 0;
        *(undefined4 *)(iVar2 + 0x324) = 0;
        *(undefined4 *)(iVar2 + 0x328) = 0;
        *(undefined4 *)(iVar2 + 0x32c) = 0;
        *(undefined4 *)(iVar2 + 0x330) = 0;
        *(undefined1 *)(iVar2 + 0x358) = 0;
        *(undefined1 *)(iVar2 + 0x359) = 0;
        uVar3 = 0;
        iVar1 = iVar2;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar3 = uVar3 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar3 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cd990;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x6b) = 1;
        uVar4 = *(undefined4 *)(param_1 + 0x30);
        uVar5 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar4;
        *(undefined4 *)(iVar1 + 0x34) = uVar5;
        *(ushort *)(iVar1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
      }
      FUN_08804544(param_1,0x1001a);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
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

