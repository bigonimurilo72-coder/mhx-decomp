// FUN_08814888 @ 08814888 (size 556)

void FUN_08814888(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xe4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfb48;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xe8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfb90;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xec);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfbd8;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfc20;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xf4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfc68;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xf8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfcb0;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0xfc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfcf8;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x100);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfd40;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x104);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfd88;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x108);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfdd0;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x10c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfe18;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x110);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfe60;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x114);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfea8;
  }
  puVar1 = (undefined4 *)FUN_088147f0(4,param_1 + 0x118);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_089cfd40;
  }
  iVar2 = 0;
  do {
    *(undefined4 *)(param_1 + 4) = 0;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while (iVar2 < 0x20);
  return;
}

