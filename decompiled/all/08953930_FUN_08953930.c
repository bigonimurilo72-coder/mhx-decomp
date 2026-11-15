// FUN_08953930 @ 08953930 (size 644)

void FUN_08953930(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = *(int *)(param_1 + 0x74);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x88) != *(int *)(iVar2 + 8))) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x84) != *(int *)(iVar1 + 8))) {
      iVar2 = FUN_0880abc0(0x380);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_0880ad38(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce8a8;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x68) = 3;
        *(undefined1 *)(iVar1 + 0x69) = 0x1b;
        *(undefined1 *)(iVar1 + 0x6a) = 1;
        *(undefined1 *)(iVar1 + 0x6b) = 1;
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar3;
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
        *(int *)(iVar1 + 0x70) = param_1;
        *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_1 + 8);
        *(int *)(param_1 + 0x78) = iVar1;
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar1 + 8);
      }
    }
    else if ((*(char *)(iVar1 + 0x24) == '\x01') && (*(char *)(iVar1 + 0x25) == '\x01')) {
      *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) | 2;
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 1;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  else if ((iVar1 == 0) || (*(int *)(param_1 + 0x84) != *(int *)(iVar1 + 8))) {
    if ((*(char *)(iVar2 + 0x24) == '\x01') && (*(char *)(iVar2 + 0x25) == '\x01')) {
      *(uint *)(iVar2 + 0x80) = *(uint *)(iVar2 + 0x80) | 4;
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x88);
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x6b) = 0;
      iVar2 = FUN_0880abc0(0x380);
      iVar1 = 0;
      if (iVar2 != 0) {
        FUN_0880ad38(iVar2);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089ce8a8;
        iVar1 = iVar2;
      }
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x68) = 3;
        *(undefined1 *)(iVar1 + 0x69) = 0x1b;
        *(undefined1 *)(iVar1 + 0x6a) = 1;
        *(undefined1 *)(iVar1 + 0x6b) = 1;
        uVar3 = *(undefined4 *)(param_1 + 0x30);
        uVar4 = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
        *(undefined4 *)(iVar1 + 0x30) = uVar3;
        *(undefined4 *)(iVar1 + 0x34) = uVar4;
        *(int *)(iVar1 + 0x70) = param_1;
        *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_1 + 8);
        *(int *)(param_1 + 0x78) = iVar1;
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar1 + 8);
      }
    }
  }
  else if ((((*(char *)(iVar1 + 0x24) == '\x01') && (*(char *)(iVar1 + 0x25) == '\x01')) &&
           (iVar1 = *(int *)(param_1 + 0x70), iVar1 != 0)) &&
          (*(int *)(param_1 + 0x80) == *(int *)(iVar1 + 8))) {
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 1;
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43960000;
  }
  return;
}

