// FUN_089585e0 @ 089585e0 (size 168)

void FUN_089585e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_08804c48(0xb4);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_088046b8(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cf128;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x68) = 1;
    *(undefined1 *)(iVar2 + 0x69) = 0xf;
    *(undefined1 *)(iVar2 + 0x6a) = 0;
    *(undefined1 *)(iVar2 + 0x6b) = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    uVar4 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    *(undefined4 *)(iVar2 + 0x34) = uVar4;
  }
  return;
}

