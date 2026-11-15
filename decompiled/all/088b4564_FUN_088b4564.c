// FUN_088b4564 @ 088b4564 (size 1644)

void FUN_088b4564(int param_1)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = FUN_088078bc();
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0883fe28(0,DAT_08a27a00,0x4000);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 1:
    iVar6 = FUN_08840798(DAT_08a27a00);
    if ((iVar6 != 0) && (*(char *)(DAT_08a27a00 + 0xdb) != '\0')) {
      FUN_0883fa20(DAT_08a27a00,0x30);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
      FUN_0883fa20(DAT_08a27a00,0x31);
      FUN_0881861c(&DAT_089f2a00,0xe,0);
      if (DAT_089f2a04 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        *(char *)(DAT_089f2a04 + 0x25) = *(char *)(DAT_089f2a04 + 0x25) + '\x01';
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
    break;
  case 3:
    fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar7;
    if (fVar7 < 2.1474836e+09) {
      uVar2 = (uint)fVar7;
    }
    else {
      uVar2 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x72 < uVar2) {
      FUN_08804544(param_1,0x10049);
      FUN_08804544(param_1,0x300d8);
      FUN_08804544(param_1,0x300bd);
      local_30 = 0;
      local_2c = 0x4424c000;
      local_28 = 0xc2480000;
      FUN_0894dd34(0x53,&local_30,0x4000);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    break;
  case 4:
    fVar7 = *(float *)(param_1 + 0x10);
    if (fVar7 < 2.1474836e+09) {
      bVar1 = (int)fVar7 == 0;
    }
    else {
      bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      iVar6 = *(int *)(param_1 + 0x70);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      if (iVar6 == 0) {
LAB_088b47c0:
        iVar6 = *(int *)(param_1 + 0x74);
      }
      else {
        if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          *(undefined1 *)(iVar6 + 0x6c) = 1;
          goto LAB_088b47c0;
        }
        iVar6 = *(int *)(param_1 + 0x74);
      }
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x78);
      }
      else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
        *(undefined1 *)(iVar6 + 0x6c) = 1;
        iVar6 = *(int *)(param_1 + 0x78);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x78);
      }
      if (iVar6 == 0) {
        cVar3 = *(char *)(param_1 + 0x27);
      }
      else {
        if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          *(undefined1 *)(iVar6 + 0x6c) = 1;
          goto LAB_088b4800;
        }
        cVar3 = *(char *)(param_1 + 0x27);
      }
    }
    else {
LAB_088b4800:
      cVar3 = *(char *)(param_1 + 0x27);
    }
    if (cVar3 == '\0') {
      fVar7 = *(float *)(param_1 + 0x10);
      if (fVar7 < 2.1474836e+09) {
        uVar4 = (uint)fVar7;
      }
      else {
        uVar4 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar4 < 0xc) {
        if (fVar7 < 2.1474836e+09) {
          iVar6 = (int)fVar7;
        }
        else {
          iVar6 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
        }
        uVar4 = iVar6 + 2U & 0xff;
        FUN_08960420(*(undefined4 *)(param_1 + 0xc4),uVar4);
        iVar6 = *(int *)(param_1 + 0x70);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),uVar4);
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x78);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),uVar4);
          iVar6 = *(int *)(param_1 + 0x78);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x78);
        }
        if (iVar6 == 0) {
          fVar7 = *(float *)(param_1 + 0x10);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),uVar4);
          fVar7 = *(float *)(param_1 + 0x10);
        }
        else {
          fVar7 = *(float *)(param_1 + 0x10);
        }
        *(float *)(param_1 + 0x10) = fVar7 + DAT_089ef680;
      }
      else {
        iVar6 = *(int *)(param_1 + 0x70);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),0);
          iVar6 = *(int *)(param_1 + 0x74);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x74);
        }
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x78);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),0);
          iVar6 = *(int *)(param_1 + 0x78);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x78);
        }
        if (iVar6 == 0) {
          uVar5 = *(undefined4 *)(param_1 + 0xc4);
        }
        else if (*(int *)(iVar6 + 0x74) == *(int *)(param_1 + 8)) {
          FUN_08960420(*(undefined4 *)(iVar6 + 0xc4),0);
          uVar5 = *(undefined4 *)(param_1 + 0xc4);
        }
        else {
          uVar5 = *(undefined4 *)(param_1 + 0xc4);
        }
        FUN_08960420(uVar5,0);
        *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + '\x01';
      }
    }
    if ((uVar2 & 1) == 0) {
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    else {
      iVar6 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
      local_24 = *(undefined4 *)(iVar6 + 0x30);
      local_1c = *(undefined4 *)(iVar6 + 0x38);
      local_20 = 0x44188000;
      FUN_0894dd34(0x51,&local_24,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x1003b);
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41200000;
      cVar3 = *(char *)(param_1 + 0xdb);
    }
    if (cVar3 != '\0') {
      if ((DAT_08a27858 & 0x40) == 0) {
        DAT_08a27858 = DAT_08a27858 | 0x40;
        FUN_08815214(&DAT_08a32238,3);
      }
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_08807100(param_1);
    break;
  case 5:
    FUN_0881e8ac(&DAT_08a323e0,param_1);
    FUN_0880701c(param_1,0x23,1,0);
    FUN_08804544(param_1,0x30044);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_08807100(param_1);
    break;
  case 6:
    if ((DAT_08a3240a == DAT_08a32408) && (*(char *)(param_1 + 0xdb) != '\0')) {
      FUN_0880701c(param_1,0,1,0);
      FUN_0883fa20(DAT_08a27a00,0x32);
      FUN_08916a9c(&DAT_089f22e0,0x11,6,0xffffffff);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    FUN_08807100(param_1);
    break;
  case 7:
    if (*(char *)(DAT_08a27a00 + 0xdb) != '\0') {
      FUN_0883fe98();
      DAT_08a27858 = DAT_08a27858 & 0xfffffff7;
      FUN_08916494(&DAT_089f22e0,7);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    FUN_08807100(param_1);
  }
  return;
}

