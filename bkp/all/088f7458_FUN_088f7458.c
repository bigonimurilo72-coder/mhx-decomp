// FUN_088f7458 @ 088f7458 (size 860)

void FUN_088f7458(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  cVar1 = *(char *)(param_1 + 0x25);
  if (cVar1 != 'd') {
    if (cVar1 == '(') {
      local_20 = 0x4569c000;
      local_1c = 0x43dd4000;
      local_18 = 0xc0e00000;
      FUN_0894cf58(0x13,&local_20);
      FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0xa8));
      *(undefined1 *)(param_1 + 0x25) = 100;
    }
    else if (cVar1 == '\x1e') {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x78 < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0x28;
      }
    }
    else if (cVar1 == '\x14') {
      local_20 = 0x4569c000;
      local_1c = 0x43dd4000;
      local_18 = 0xc0e00000;
      uVar2 = FUN_0894cf58(0x12,&local_20);
      *(undefined4 *)(param_1 + 0xa8) = uVar2;
      FUN_08804544(param_1,0x1006f);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0x1e;
    }
    else if (cVar1 == '\n') {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (0x3c < uVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x25) = 0x14;
      }
    }
    else if (cVar1 == '\0') {
      DAT_08a27858 = DAT_08a27858 | 8;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      iVar3 = *(int *)(param_1 + 0x98);
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
        FUN_0880b470(iVar3,iVar3 + 0x324,8,0,0,0);
      }
      FUN_08963e5c(*(undefined4 *)(DAT_089f2a00 + 0x140),0xb0,0x8000000);
      FUN_08963ea4(*(undefined4 *)(DAT_089f2a00 + 0x140),0x39,0x8000000);
      local_20 = 0x4569c000;
      local_1c = 0x43be0000;
      local_18 = 0;
      FUN_08952de8(1,&local_20,0);
      FUN_08952f40(0x3f000000,&local_20,5);
      iVar3 = *(int *)(param_1 + 0x88);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar3 + 8)) {
        FUN_08963e5c(*(undefined4 *)(iVar3 + 0xc4),2,0x8000000);
        iVar3 = *(int *)(param_1 + 0x90);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x90);
      }
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x94) == *(int *)(iVar3 + 8))) {
        FUN_08963e5c(*(undefined4 *)(iVar3 + 0xc4),2,0x8000000);
      }
      *(undefined1 *)(param_1 + 0x25) = 10;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

