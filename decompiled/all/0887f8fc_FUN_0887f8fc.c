// FUN_0887f8fc @ 0887f8fc (size 476)

void FUN_0887f8fc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  fVar4 = *(float *)(param_1 + 0x14) + DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar4;
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (0x59 < uVar1) {
    iVar2 = *(int *)(param_1 + 0xac);
    *(undefined1 *)(param_1 + 0x24) = 2;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0xa8))) {
      *(undefined1 *)(iVar2 + 0x24) = 2;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  if (fVar4 < 2.1474836e+09) {
    uVar1 = (uint)fVar4;
  }
  else {
    uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar1 % 0x14 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    uVar1 = FUN_08922efc(&DAT_08a27878);
    iVar2 = FUN_08963d88(uVar3,uVar1 % 9);
    local_20 = *(undefined4 *)(iVar2 + 0x30);
    local_1c = *(undefined4 *)(iVar2 + 0x34);
    local_18 = *(undefined4 *)(iVar2 + 0x38);
    FUN_08952de8(0,&local_20,*(undefined2 *)(param_1 + 0x66));
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      uVar1 = (uint)fVar4;
    }
    else {
      uVar1 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar1 % 0x28 == 0) {
      FUN_08952f40(0x3ecccccd,&local_20,5);
    }
  }
  return;
}

