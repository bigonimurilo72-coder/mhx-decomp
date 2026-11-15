// FUN_08911d44 @ 08911d44 (size 412)

undefined4 FUN_08911d44(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x14,0x10);
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x40,0x10);
  *(int *)(param_1 + 0x54) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x1c,0x10);
    *(int *)(param_1 + 0x58) = iVar1;
    if (iVar1 != 0) {
      FUN_0898c634(*(undefined4 *)(param_1 + 0x50),0,0x14);
      FUN_0898c634(*(undefined4 *)(param_1 + 0x54),0,0x40);
      FUN_0898c634(*(undefined4 *)(param_1 + 0x58),0,0x1c);
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5d0) = *(undefined4 *)(param_1 + 0x50);
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5d4) = *(undefined4 *)(param_1 + 0x54);
      puVar4 = *(undefined1 **)(*(int *)(param_1 + 0x4c) + 0x5d4);
      uVar2 = 0x55;
      iVar1 = 0;
      while( true ) {
        *puVar4 = uVar2;
        iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0x5d4);
        iVar5 = 0;
        if (*(char *)(iVar3 + iVar1) == '\0') break;
        uVar2 = (&DAT_089a8485)[iVar1];
        puVar4 = (undefined1 *)(iVar3 + iVar1 + 1);
        iVar1 = iVar1 + 1;
      }
      uVar2 = *param_2;
      while( true ) {
        *(undefined1 *)(iVar3 + 0x10) = uVar2;
        iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 0x5d4);
        iVar1 = iVar3 + iVar5;
        iVar5 = iVar5 + 1;
        if (*(char *)(iVar1 + 0x10) == '\0') break;
        iVar3 = iVar3 + iVar5;
        uVar2 = param_2[iVar5];
      }
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x5d8) = *(undefined4 *)(param_1 + 0x58);
      return 0;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}

