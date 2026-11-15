// FUN_0883b5d0 @ 0883b5d0 (size 432)

void FUN_0883b5d0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  if (*(char *)(param_1 + 0xdb) != '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x3d6);
    *(undefined1 *)(param_1 + 0x26) = 3;
    sVar4 = *(short *)(&DAT_089af79e + uVar2 * 2);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      sVar4 = -sVar4;
    }
    if (*(char *)(param_1 + 0x27) == '\0') {
      FUN_0883fcb4(param_1,(&DAT_089af79a)[uVar2] + '\x01',0x100,0,0);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    }
    else {
      FUN_0883fcb4(param_1,(&DAT_089af797)[uVar2] + '\x01',0x100,0,0);
      *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
    }
    FUN_0883e8f8(param_1);
    FUN_088072d4(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
    FUN_0894d3bc(uVar1,*(undefined1 *)(param_1 + 0x3d2),sVar4 + 0x4000);
    FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar1,sVar4 + 0x800);
    FUN_0883cbb0(param_1,*(undefined1 *)(param_1 + 0x3d2),uVar1,sVar4 + -0x800);
    FUN_08804544(param_1,0x2001b);
    iVar3 = *(int *)(param_1 + 0xb0);
    sVar4 = *(short *)(iVar3 + 0x38);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    (**(code **)(iVar3 + 0x3c))(param_1 + sVar4,(uVar2 & 1) + 0xb);
  }
  return;
}

