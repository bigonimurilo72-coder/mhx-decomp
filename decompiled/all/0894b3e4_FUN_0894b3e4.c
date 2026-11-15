// FUN_0894b3e4 @ 0894b3e4 (size 296)

void FUN_0894b3e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = 0;
  puVar2 = &DAT_089bc0e0;
  do {
    FUN_08952de8(1,puVar2,*(undefined2 *)(param_1 + 0x66));
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 3;
  } while (uVar3 < 4);
  uVar3 = 0;
  puVar2 = &DAT_089bc0e0;
  do {
    iVar1 = FUN_0880abc0(0x380);
    iVar4 = 0;
    if (iVar1 != 0) {
      FUN_0880ad38(iVar1);
      *(undefined **)(iVar1 + 0xb0) = &DAT_089ce680;
      iVar4 = iVar1;
    }
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x68) = 3;
      *(undefined1 *)(iVar4 + 0x69) = 0x10;
      *(char *)(iVar4 + 0x6a) = (char)uVar3;
      *(char *)(iVar4 + 0x6b) = (char)uVar3;
      uVar5 = puVar2[1];
      uVar6 = puVar2[2];
      *(undefined4 *)(iVar4 + 0x2c) = *puVar2;
      *(undefined4 *)(iVar4 + 0x30) = uVar5;
      *(undefined4 *)(iVar4 + 0x34) = uVar6;
    }
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 3;
  } while (uVar3 < 4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

