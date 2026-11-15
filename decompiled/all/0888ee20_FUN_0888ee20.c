// FUN_0888ee20 @ 0888ee20 (size 848)

void FUN_0888ee20(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    DAT_08a27858 = DAT_08a27858 | 8;
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    FUN_0880701c(param_1,0x32,1,0x10);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_08804544(param_1,0x30079);
    }
    else {
      FUN_08804544(param_1,0x30078);
    }
    uVar2 = FUN_088058ac(param_1);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0xbf800000;
    }
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0x3ff00000;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0x40200000;
    }
    *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
    *(undefined2 *)(*(int *)(param_1 + 0x90) + 0x72) = 0;
    FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
    *(undefined1 *)(param_1 + 0x26) = 1;
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x33,0,0x10);
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
  case 2:
    FUN_088041b4(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x40,1,0x10);
      FUN_08804544(param_1,0x30083);
      FUN_0894dd34(0x31,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    break;
  case 3:
    if (0x1e < *(uint *)(*(int *)(param_1 + 200) + 0xb4)) {
      uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      iVar5 = FUN_08951e9c(param_1,0x12,uVar4,0);
      *(int *)(param_1 + 0x88) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar5 + 8);
      }
      FUN_08804544(param_1,0x1006f);
      FUN_08804544(param_1,0x30081);
      *(undefined1 *)(param_1 + 0x26) = 4;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x41,0,0x10);
      *(undefined4 *)(param_1 + 0x10) = 0x42700000;
      *(undefined1 *)(param_1 + 0x26) = 5;
    }
    break;
  case 5:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      bVar1 = (int)fVar6 == 0;
    }
    else {
      bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
      local_20 = *(undefined4 *)(iVar5 + 0x30);
      local_1c = *(undefined4 *)(iVar5 + 0x34);
      local_18 = *(undefined4 *)(iVar5 + 0x38);
      FUN_0894d068(0x13,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x88));
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
  }
  FUN_08807100(param_1);
  return;
}

