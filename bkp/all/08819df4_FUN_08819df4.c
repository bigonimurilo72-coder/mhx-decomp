// FUN_08819df4 @ 08819df4 (size 772)

void FUN_08819df4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_08921c68(&DAT_08a32360,0x1e,0,0,0,0xfffd);
  DAT_08a323e0 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xc59c4000;
  *(undefined4 *)(param_1 + 0x30) = 0x459ca800;
  *(undefined4 *)(param_1 + 0x44) = 0xc59c4000;
  *(undefined4 *)(param_1 + 0x34) = 0x42680000;
  *(undefined4 *)(param_1 + 0x48) = 0x459ca800;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar1 = FUN_088052c8(0x140);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0881961c(iVar1);
    iVar2 = iVar1;
  }
  *(int *)(param_1 + 0x70) = iVar2;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar2 = FUN_088052c8(0x140);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  else {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb340;
    *(int *)(param_1 + 0x74) = iVar2;
  }
  local_50 = 0;
  local_4e = 0;
  local_48 = 0;
  local_46 = 0;
  local_4c = 0xffffffff;
  local_40 = 0x1e0;
  local_3e = 0x32;
  local_38 = 0x1e0;
  local_36 = 0x38;
  local_3c = 0xffffffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar3 = FUN_08819010(&local_50,&local_40,0xf0,7,0);
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  local_50 = 0;
  local_4e = 0x38;
  local_48 = 0;
  local_46 = 0xe8;
  local_4c = 0xffffffff;
  local_40 = 0x1e0;
  local_3e = 0x60;
  local_38 = 0x1e0;
  local_36 = 0x110;
  local_3c = 0xffffffff;
  uVar3 = FUN_08819010(&local_50,&local_40,0xf0,7,0);
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (DAT_08a2784c == '\x05') {
    uVar3 = FUN_089451d0(0xe,0);
    *(undefined4 *)(param_1 + 0x84) = uVar3;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2c) = 0xc59d8000;
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x30) = 0x459bf000;
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x34) = 0xc2700000;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (((DAT_08a2784c == '\b') || (DAT_08a2784c == '\x05')) || (DAT_08a2784c == '\x01')) {
    uVar3 = FUN_089451d0(0xf,0);
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    iVar2 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x88);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x2c) = 0xc59a8800;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x30) = 0x459c4000;
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x34) = 0xc2700000;
  }
  FUN_089172e8(&DAT_089f22e0);
  *(undefined1 *)(DAT_089f2a00 + 0x174) = 0;
  FUN_0883fe00(DAT_08a27a00);
  *(ushort *)(DAT_08a27a00 + 0x14c) = *(ushort *)(DAT_08a27a00 + 0x14c) & 0xfffe;
  return;
}

