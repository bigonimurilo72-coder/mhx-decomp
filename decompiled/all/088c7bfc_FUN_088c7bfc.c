// FUN_088c7bfc @ 088c7bfc (size 244)

void FUN_088c7bfc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x7b) == '\0') {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  }
  else if (*(char *)(param_1 + 0x7b) == '\x01') {
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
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
      *(undefined **)(iVar1 + 0xb0) = &DAT_089cd850;
      iVar2 = iVar1;
    }
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x7b) = 2;
      *(int *)(iVar2 + 0x70) = param_1;
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
    }
  }
  return;
}

