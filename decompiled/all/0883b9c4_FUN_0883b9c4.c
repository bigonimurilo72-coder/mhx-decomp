// FUN_0883b9c4 @ 0883b9c4 (size 320)

void FUN_0883b9c4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x26) = 4;
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fa20(param_1,0x51);
      sVar5 = -0x7800;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      sVar1 = *(short *)(param_1 + 0x66);
    }
    else {
      FUN_0883fa20(param_1,0x50);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
      sVar5 = -0x2800;
      sVar1 = *(short *)(param_1 + 0x66);
    }
    if (sVar1 != 0x4000) {
      sVar5 = -sVar5;
    }
    FUN_0883e8f8(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x17);
    iVar3 = FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar2,sVar5);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x6b) = 1;
    }
    FUN_08804544(param_1,0x20045);
    iVar3 = *(int *)(param_1 + 0xb0);
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    sVar1 = *(short *)(iVar3 + 0x38);
    uVar4 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar1,(uVar4 & 1) + 0xe);
  }
  return;
}

