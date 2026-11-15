// FUN_0885efe4 @ 0885efe4 (size 352)

void FUN_0885efe4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_088058ac();
  if (uVar1 == *(ushort *)(param_1 + 0x66)) {
    if (*(char *)(param_1 + 0x25) == '\a') {
      *(undefined1 *)(param_1 + 0x25) = 8;
      FUN_0880701c(param_1,2,1,0x10);
      iVar2 = FUN_08805638(0x360);
      iVar3 = 0;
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
        uVar1 = 0;
        iVar3 = iVar2;
        do {
          *(undefined4 *)(iVar3 + 0x334) = 0;
          uVar1 = uVar1 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar1 < 8);
        *(undefined **)(iVar2 + 0xb0) = &DAT_089cc008;
        iVar3 = iVar2;
      }
      *(int *)(param_1 + 0xa4) = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xac) = param_1;
        *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
        *(undefined2 *)(*(int *)(param_1 + 0xa4) + 0x66) = *(undefined2 *)(param_1 + 0x66);
      }
    }
  }
  else if (*(char *)(param_1 + 0x25) == '\a') {
    FUN_0880701c(param_1,1,0,0x10);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined1 *)(param_1 + 0x25) = 9;
      *(undefined2 *)(param_1 + 0xe0) = 0x1e;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined2 *)(param_1 + 0xe0) = 0x1e;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

