// FUN_08948920 @ 08948920 (size 552)

void FUN_08948920(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 < 6) {
    uVar2 = *(ushort *)(param_1 + 0x314);
    if (bVar1 == 1) {
      if (uVar2 < 5) {
        FUN_08948788(param_1,10);
        FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbeda + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08804544(param_1,0x1003c);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      if (uVar2 < 4) {
        FUN_08948788(param_1,10);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 3) {
      if (uVar2 < 3) {
        FUN_08948788(param_1,10);
        FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbebe + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_0894875c(param_1,*(undefined2 *)(&DAT_089bbeda + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08948730(param_1,*(undefined2 *)(&DAT_089bbee8 + (uint)*(byte *)(param_1 + 0x6b) * 2));
        FUN_08804544(param_1,0x1003c);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 4) {
      if (uVar2 < 2) {
        FUN_08948788(param_1,10);
        *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      }
    }
    else if (bVar1 == 5) {
      if (uVar2 == 0) {
        FUN_08948788(param_1,0x50);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x24) = 2;
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
    }
    else if (uVar2 < 6) {
      FUN_08948788(param_1,10);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
  }
  iVar3 = FUN_088041e8(0x42200000,param_1);
  if (iVar3 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
  }
  return;
}

