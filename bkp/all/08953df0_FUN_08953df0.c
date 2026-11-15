// FUN_08953df0 @ 08953df0 (size 432)

void FUN_08953df0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = FUN_0881861c(&DAT_089f2a00,3,0xffffffff);
  if (uVar1 < 2) {
    uVar1 = 0;
    puVar6 = &DAT_089c8574;
    puVar5 = &DAT_089c856a;
    iVar4 = param_1;
    do {
      iVar2 = FUN_0880abc0(0x380);
      iVar3 = 0;
      if (iVar2 != 0) {
        FUN_0880ad38(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce500;
        iVar3 = iVar2;
      }
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x68) = 3;
        *(undefined1 *)(iVar3 + 0x69) = 8;
        *(undefined1 *)(iVar3 + 0x6a) = 0;
        *(undefined1 *)(iVar3 + 0x6b) = (&DAT_089c8560)[uVar1];
        uVar7 = puVar6[1];
        uVar8 = puVar6[2];
        *(undefined4 *)(iVar3 + 0x2c) = *puVar6;
        *(undefined4 *)(iVar3 + 0x30) = uVar7;
        *(undefined4 *)(iVar3 + 0x34) = uVar8;
        if (*(char *)(DAT_08a27a00 + 0x69) == '\x01') {
          *(undefined1 *)(iVar3 + 0x6b) = *puVar5;
          *(int *)(iVar3 + 0x70) = param_1;
        }
        else {
          *(int *)(iVar3 + 0x70) = param_1;
        }
        *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(param_1 + 8);
      }
      *(int *)(iVar4 + 0x70) = iVar3;
      uVar1 = uVar1 + 1;
      puVar6 = puVar6 + 3;
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar1 < 10);
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}

