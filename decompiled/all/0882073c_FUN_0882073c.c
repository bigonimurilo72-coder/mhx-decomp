// FUN_0882073c @ 0882073c (size 316)

void FUN_0882073c(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  FUN_08921d44(&DAT_08a32360);
  uVar3 = *(uint *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(uint *)(param_1 + 0x18) = uVar3 & 0xfffffffb;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(uint *)(param_1 + 0x18) = uVar3 & 0xffffffdb;
  *(uint *)(param_1 + 0x18) = uVar3 & 0xffffff9b;
  *(uint *)(param_1 + 0x18) = uVar3 & 0xffffff8b;
  FUN_08814ab4(&DAT_08a32238);
  FUN_0895d178(&DAT_08a31080);
  uVar1 = FUN_089259b8(&DAT_08a2b3d0,0x180,0x10);
  iVar2 = FUN_08922e9c(0x180,uVar1);
  iVar4 = 0;
  if (iVar2 != 0) {
    FUN_088074ac(iVar2);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb220;
    FUN_08904fe0(iVar2 + 0x144);
    FUN_08907f8c(iVar2 + 0x154);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1f0;
    iVar4 = iVar2;
  }
  DAT_089f2a00 = iVar4;
  (**(code **)(*(int *)(iVar4 + 0xb0) + 0x24))(iVar4 + *(short *)(*(int *)(iVar4 + 0xb0) + 0x20));
  FUN_08916054(&DAT_089f22e0,*(undefined1 *)(param_1 + 0xc));
  FUN_08815134(&DAT_08a32238);
  return;
}

