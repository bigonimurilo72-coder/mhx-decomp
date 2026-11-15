// FUN_0883b820 @ 0883b820 (size 308)

void FUN_0883b820(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x26) = 2;
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fa20(param_1,0x4e);
      sVar5 = -0x7800;
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
      sVar1 = *(short *)(param_1 + 0x66);
    }
    else {
      FUN_0883fa20(param_1,0x4b);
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
    FUN_0894d3bc(uVar2,*(undefined1 *)(param_1 + 0x3d2),sVar5 + 0x4000);
    FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar2,sVar5);
    iVar4 = *(int *)(param_1 + 0xb0);
    sVar1 = *(short *)(iVar4 + 0x38);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar4 + 0x3c))(param_1 + sVar1,(uVar3 & 1) + 0xe);
  }
  return;
}

