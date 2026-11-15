// FUN_0893adf8 @ 0893adf8 (size 676)

void FUN_0893adf8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    iVar1 = FUN_088043bc(0x41a00000,param_1,DAT_08a27a00);
    if (iVar1 != 0) {
      FUN_0880701c(param_1,1,1,0x10);
      FUN_08804544(param_1,0x10047);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      return;
    }
    puVar5 = &DAT_089f2a00;
    uVar2 = FUN_08818574(&DAT_089f2a00,10,0);
    uVar4 = 0;
    puVar3 = puVar5;
    if (uVar2 != 0) {
      do {
        iVar1 = FUN_088043bc(0x41a00000,param_1,puVar3[1]);
        if (iVar1 != 0) {
          FUN_0880701c(param_1,1,1,0x10);
          FUN_08804544(param_1,0x10047);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          return;
        }
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < uVar2);
    }
    uVar2 = FUN_08818574(&DAT_089f2a00,0x25,0);
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        iVar1 = FUN_088043bc(0x41a00000,param_1,puVar5[1]);
        if (iVar1 != 0) {
          FUN_0880701c(param_1,1,1,0x10);
          FUN_08804544(param_1,0x10047);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
          return;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < uVar2);
    }
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_0880701c(param_1,0,0,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0xbf000000;
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined4 *)(param_1 + 0x5c) = 0x40666666;
    *(undefined4 *)(param_1 + 0x80) =
         *(undefined4 *)(&DAT_089bb678 + (uint)*(byte *)(param_1 + 0x6b) * 4);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}

