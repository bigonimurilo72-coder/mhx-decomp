// FUN_08947ec8 @ 08947ec8 (size 392)

void FUN_08947ec8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x40000000;
    DAT_08a27918 = 0x40c00000;
    iVar2 = *(int *)(param_1 + 0x70);
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
      *(uint *)(iVar2 + 0x78) = *(uint *)(iVar2 + 0x78) | 1;
    }
    iVar1 = FUN_08805638(0x360);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_0880cd58(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar1 + 800) = 0;
      *(undefined4 *)(iVar1 + 0x324) = 0;
      *(undefined4 *)(iVar1 + 0x328) = 0;
      *(undefined4 *)(iVar1 + 0x32c) = 0;
      *(undefined4 *)(iVar1 + 0x330) = 0;
      *(undefined1 *)(iVar1 + 0x358) = 0;
      *(undefined1 *)(iVar1 + 0x359) = 0;
      uVar3 = 0;
      iVar2 = iVar1;
      do {
        *(undefined4 *)(iVar2 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cd068;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x68) = 4;
      *(undefined1 *)(iVar2 + 0x69) = 0x86;
      *(undefined1 *)(iVar2 + 0x6a) = 0;
      *(undefined1 *)(iVar2 + 0x6b) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0x4570a000;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0x44610000;
    }
    FUN_08948050(param_1);
    FUN_0883fe28(0x45692000,DAT_08a27a00,0x4000);
    FUN_088184e0(&DAT_089f2a00,1);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  return;
}

