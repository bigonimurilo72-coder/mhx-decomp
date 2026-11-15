// FUN_08852578 @ 08852578 (size 172)

void FUN_08852578(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0880bde8(0x340);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0880cd58(iVar1);
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cb270;
    *(undefined4 *)(iVar1 + 0x330) = 0;
    *(undefined4 *)(iVar1 + 0x32c) = 0;
    *(undefined **)(iVar1 + 0xb0) = &DAT_089cbbc0;
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x6b) = 1;
    uVar3 = *(undefined4 *)(param_1 + 0x30c);
    uVar4 = *(undefined4 *)(param_1 + 0x310);
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x308);
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    *(undefined4 *)(iVar2 + 0x34) = uVar4;
  }
  return;
}

