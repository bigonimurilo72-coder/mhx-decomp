// FUN_08876aa4 @ 08876aa4 (size 428)

void FUN_08876aa4(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = FUN_08876400();
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x25) = 4;
    FUN_0880701c(param_1,2,1,0x10);
    FUN_08804544(param_1,0x10022);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x66);
    uVar3 = FUN_088058ac(param_1);
    if (uVar1 == uVar3) {
      *(undefined1 *)(param_1 + 0x25) = 5;
      FUN_0880701c(param_1,9,1,0x10);
      FUN_08804544(param_1,0x1007e);
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar3 = FUN_08818574(&DAT_089f2a00,0x1e,1);
      if (uVar3 < 5) {
        iVar4 = FUN_08805638(0x360);
        iVar2 = 0;
        if (iVar4 != 0) {
          FUN_0880cd58(iVar4);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cb1a8;
          *(undefined4 *)(iVar4 + 800) = 0;
          *(undefined4 *)(iVar4 + 0x324) = 0;
          *(undefined4 *)(iVar4 + 0x328) = 0;
          *(undefined4 *)(iVar4 + 0x32c) = 0;
          *(undefined4 *)(iVar4 + 0x330) = 0;
          *(undefined1 *)(iVar4 + 0x358) = 0;
          *(undefined1 *)(iVar4 + 0x359) = 0;
          uVar3 = 0;
          iVar2 = iVar4;
          do {
            *(undefined4 *)(iVar2 + 0x334) = 0;
            uVar3 = uVar3 + 1;
            iVar2 = iVar2 + 4;
          } while (uVar3 < 8);
          *(undefined **)(iVar4 + 0xb0) = &DAT_089cc780;
          iVar2 = iVar4;
        }
        *(int *)(param_1 + 0x70) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x78) = param_1;
          *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x7c) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 8);
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 4;
      FUN_0880701c(param_1,2,1,0x10);
      FUN_08804544(param_1,0x10022);
    }
  }
  return;
}

