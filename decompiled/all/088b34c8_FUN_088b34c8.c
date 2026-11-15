// FUN_088b34c8 @ 088b34c8 (size 2984)

/* WARNING: Removing unreachable block (ram,0x088b3cfc) */

void FUN_088b34c8(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  
  uVar3 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + DAT_089ef680;
  if (4 < bVar1) goto LAB_088b4040;
  if (bVar1 == 1) {
    if ((uVar3 & 0x10) != 0) {
      FUN_08804544(param_1,0x1003b);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
      local_50 = *(float *)(iVar4 + 0x30);
      local_4c = *(float *)(iVar4 + 0x34);
      local_48 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 10.0;
      FUN_08926608(&local_44,iVar4,&local_44);
      local_50 = local_50 + local_44;
      local_4c = local_4c + local_40;
      local_48 = local_48 + local_3c;
      FUN_0894dd34(0x51,&local_50,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27910 = 0;
      DAT_08a27918 = 0x41200000;
      DAT_08a27914 = 2.0;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x20,1,0);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar6 = *(float *)(param_1 + 0x14);
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 6;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffffa;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      *(byte *)(param_1 + 0xaf) = *(byte *)(param_1 + 0xaf) ^ 1;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar4 = FUN_08963d88(uVar5,uVar3 % 0x24);
      local_38 = *(undefined4 *)(iVar4 + 0x30);
      local_34 = *(undefined4 *)(iVar4 + 0x34);
      local_30 = *(float *)(iVar4 + 0x38) + 10.0;
      FUN_0894cf58(8,&local_38);
      if (*(char *)(param_1 + 0xaf) != '\0') {
        FUN_08804544(param_1,0x10079);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    goto LAB_088b4040;
  }
  if (bVar1 == 2) {
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x3006b);
    }
    if ((uVar3 & 0x20) != 0) {
      FUN_08804544(param_1,0x1003b);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
      local_50 = *(float *)(iVar4 + 0x30);
      local_4c = *(float *)(iVar4 + 0x34);
      local_48 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 10.0;
      FUN_08926608(&local_44,iVar4,&local_44);
      local_50 = local_50 + local_44;
      local_4c = local_4c + local_40;
      local_48 = local_48 + local_3c;
      FUN_0894dd34(0x51,&local_50,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27910 = 0;
      DAT_08a27918 = 0x41200000;
      DAT_08a27914 = 4.0;
    }
    if ((uVar3 & 0x10) != 0) {
      FUN_08804544(param_1,0x1003b);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
      local_50 = *(float *)(iVar4 + 0x30);
      local_4c = *(float *)(iVar4 + 0x34);
      local_48 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 10.0;
      FUN_08926608(&local_44,iVar4,&local_44);
      local_50 = local_50 + local_44;
      local_4c = local_4c + local_40;
      local_48 = local_48 + local_3c;
      FUN_0894dd34(0x51,&local_50,*(undefined2 *)(param_1 + 0x66));
      DAT_08a27910 = 0;
      DAT_08a27918 = 0x41200000;
      DAT_08a27914 = 6.0;
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x21,0,0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar6 = *(float *)(param_1 + 0x14);
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 6;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffffa;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      *(char *)(param_1 + 0xaf) = *(char *)(param_1 + 0xaf) + '\x01';
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar4 = FUN_08963d88(uVar5,uVar3 % 0x24);
      local_38 = *(undefined4 *)(iVar4 + 0x30);
      local_34 = *(undefined4 *)(iVar4 + 0x34);
      local_30 = *(float *)(iVar4 + 0x38) + 10.0;
      FUN_0894cf58(8,&local_38);
      if (*(char *)(param_1 + 0xaf) == '\x04') {
        FUN_08804544(param_1,0x10079);
        *(undefined1 *)(param_1 + 0xaf) = 0;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    goto LAB_088b4040;
  }
  if (bVar1 == 3) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar3 = (uint)fVar6;
    }
    else {
      uVar3 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar3 < 0x3d) {
      fVar6 = *(float *)(param_1 + 0x14);
    }
    else {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        FUN_0880701c(param_1,0x22,1,0);
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      fVar6 = *(float *)(param_1 + 0x14);
    }
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 6;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffffa;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      *(char *)(param_1 + 0xaf) = *(char *)(param_1 + 0xaf) + '\x01';
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar4 = FUN_08963d88(uVar5,uVar3 % 0x24);
      local_38 = *(undefined4 *)(iVar4 + 0x30);
      local_34 = *(undefined4 *)(iVar4 + 0x34);
      local_30 = *(float *)(iVar4 + 0x38) + 10.0;
      FUN_0894cf58(8,&local_38);
      if (*(char *)(param_1 + 0xaf) == '\x04') {
        FUN_08804544(param_1,0x10079);
        *(undefined1 *)(param_1 + 0xaf) = 0;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    goto LAB_088b4040;
  }
  if (bVar1 == 4) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      iVar4 = (int)fVar6;
    }
    else {
      iVar4 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    DAT_08a27914 = (float)((iVar4 + 1U) / 0x14);
    if (6.0 < DAT_08a27914) {
      DAT_08a27914 = 6.0;
    }
    DAT_08a27910 = 0;
    DAT_08a27918 = 0xbf800000;
    if ((uVar3 & 0x20) != 0) {
      FUN_08804544(param_1,0x1003b);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x15);
      local_50 = *(float *)(iVar4 + 0x30);
      local_4c = *(float *)(iVar4 + 0x34);
      local_48 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 10.0;
      FUN_08926608(&local_44,iVar4,&local_44);
      local_50 = local_50 + local_44;
      local_4c = local_4c + local_40;
      local_48 = local_48 + local_3c;
      FUN_0894dd34(0x51,&local_50,*(undefined2 *)(param_1 + 0x66));
    }
    if ((uVar3 & 0x10) != 0) {
      FUN_08804544(param_1,0x1003b);
      iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xd);
      local_50 = *(float *)(iVar4 + 0x30);
      local_4c = *(float *)(iVar4 + 0x34);
      local_48 = *(float *)(iVar4 + 0x38);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0x3f800000;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 10.0;
      FUN_08926608(&local_44,iVar4,&local_44);
      local_50 = local_50 + local_44;
      local_4c = local_4c + local_40;
      local_48 = local_48 + local_3c;
      FUN_0894dd34(0x51,&local_50,*(undefined2 *)(param_1 + 0x66));
    }
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x3006c);
    }
    fVar6 = *(float *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 6;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffffa;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      *(byte *)(param_1 + 0xaf) = *(byte *)(param_1 + 0xaf) ^ 1;
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar4 = FUN_08963d88(uVar5,uVar3 % 0x24);
      local_38 = *(undefined4 *)(iVar4 + 0x30);
      local_34 = *(undefined4 *)(iVar4 + 0x34);
      local_30 = *(float *)(iVar4 + 0x38) + 10.0;
      FUN_0894cf58(8,&local_38);
      if (*(char *)(param_1 + 0xaf) != '\0') {
        FUN_08804544(param_1,0x10079);
      }
      fVar6 = *(float *)(param_1 + 0x14);
    }
    else {
      fVar6 = *(float *)(param_1 + 0x14);
    }
    if (fVar6 < 2.1474836e+09) {
      bVar2 = (int)fVar6 == 0xc;
    }
    else {
      bVar2 = (int)(fVar6 - 2.1474836e+09) == -0x7ffffff4;
    }
    if (bVar2) {
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      iVar4 = FUN_08963d88(uVar5,uVar3 % 0x24);
      local_38 = *(undefined4 *)(iVar4 + 0x30);
      local_34 = *(undefined4 *)(iVar4 + 0x34);
      local_30 = *(float *)(iVar4 + 0x38) + 10.0;
      FUN_0894cf58(1,&local_38);
      FUN_08804544(param_1,0x10020);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    goto LAB_088b4040;
  }
  DAT_08a27858 = DAT_08a27858 | 8;
  FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
  FUN_08916a9c(&DAT_089f22e0,0x11,0x40,0xffffffff);
  if (*(int *)(param_1 + 0x88) == 0) {
LAB_088b35ac:
    iVar4 = *(int *)(param_1 + 0x84);
  }
  else {
    if (*(int *)(param_1 + 0x8c) == *(int *)(*(int *)(param_1 + 0x88) + 8)) {
      FUN_0894e5c4();
      *(undefined4 *)(param_1 + 0x88) = 0;
      goto LAB_088b35ac;
    }
    iVar4 = *(int *)(param_1 + 0x84);
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x94);
  }
  else {
    if (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8)) {
      *(undefined1 *)(iVar4 + 0x24) = 2;
      *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x25) = 1;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    iVar4 = *(int *)(param_1 + 0x94);
  }
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x74) == *(int *)(param_1 + 8))) {
    *(undefined1 *)(iVar4 + 0x24) = 2;
    *(undefined1 *)(*(int *)(param_1 + 0x94) + 0x25) = 1;
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  FUN_08804544(param_1,0x300db);
  *(undefined1 *)(param_1 + 0xe4) = 0x14;
  FUN_0880701c(param_1,0x1f,1,0);
  FUN_08804544(param_1,0x300dc);
  *(undefined1 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
LAB_088b4040:
  FUN_08807100(param_1);
  return;
}

