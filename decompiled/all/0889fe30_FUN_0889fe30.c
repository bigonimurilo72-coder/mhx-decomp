// FUN_0889fe30 @ 0889fe30 (size 1232)

void FUN_0889fe30(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0880701c(param_1,0x18,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    goto LAB_0889fec4;
  case 1:
LAB_0889fec4:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 0x10) != 0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    fVar4 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
    if (fVar4 < 0.0) {
      fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(DAT_08a27a00 + 0x2c);
    }
    if (20.0 <= fVar4) {
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      fVar4 = 20.0;
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        fVar4 = -20.0;
      }
      fVar4 = *(float *)(param_1 + 0x2c) + fVar4;
      fVar5 = *(float *)(DAT_08a27a00 + 0x2c) - fVar4;
      if (fVar5 < 0.0) {
        fVar5 = fVar4 - *(float *)(DAT_08a27a00 + 0x2c);
      }
      if (fVar5 <= 15.0) {
        iVar2 = FUN_08840a34();
        if (iVar2 != 0) {
          fVar4 = *(float *)(DAT_08a27a00 + 0x30) - *(float *)(param_1 + 0x30);
          if (fVar4 < 0.0) {
            fVar4 = *(float *)(param_1 + 0x30) - *(float *)(DAT_08a27a00 + 0x30);
          }
          if (15.0 < fVar4) {
            fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
            goto LAB_088a00c8;
          }
          FUN_088400c4();
          *(undefined1 *)(param_1 + 0x71) = 0;
          if (DAT_08a27852 == '\0') {
            *(undefined2 *)(param_1 + 0x316) = 4;
          }
          else {
            *(undefined2 *)(param_1 + 0x316) = 6;
          }
          iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
          local_40 = *(undefined4 *)(iVar2 + 0x30);
          local_3c = *(float *)(iVar2 + 0x34) + 10.0;
          local_38 = *(undefined4 *)(iVar2 + 0x38);
          FUN_0894dd34(0x40,&local_40,*(undefined2 *)(param_1 + 0x66));
          FUN_08804544(param_1,0x300ad);
          *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        }
        goto LAB_088a00c4;
      }
      fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
    }
    else {
      if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
        *(undefined1 *)(param_1 + 0x25) = 8;
        *(undefined1 *)(param_1 + 0x26) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0x71) = 1;
      FUN_0880701c(param_1,0x1a,1,0x10);
      *(undefined1 *)(param_1 + 0x26) = 10;
LAB_088a00c4:
      fVar4 = *(float *)(DAT_08a27a00 + 0x2c);
    }
LAB_088a00c8:
    fVar5 = fVar4 - *(float *)(param_1 + 0x2c);
    if (fVar5 < 0.0) {
      fVar5 = *(float *)(param_1 + 0x2c) - fVar4;
    }
    if (20.0 <= fVar5) {
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
    }
    break;
  case 3:
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(DAT_08a27a00 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x19,1,0x10);
      FUN_08804544(param_1,0x300a4);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 4:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 1) != 0) {
      FUN_08804544(param_1,0x300ae);
    }
    iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x14);
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(DAT_08a27a00 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    if ((uVar3 & 0x10) != 0) {
      if (DAT_08a27852 == '\0') {
        FUN_08840420(DAT_08a27a00,4,0);
        local_30 = *(float *)(iVar2 + 0x34);
        uVar1 = *(undefined2 *)(param_1 + 0x66);
        local_34 = *(undefined4 *)(iVar2 + 0x30);
      }
      else {
        FUN_08840420(DAT_08a27a00,6,0);
        local_30 = *(float *)(iVar2 + 0x34);
        uVar1 = *(undefined2 *)(param_1 + 0x66);
        local_34 = *(undefined4 *)(iVar2 + 0x30);
      }
      local_30 = local_30 + 15.0;
      local_2c = 0;
      FUN_0894dd34(0x3e,&local_34,uVar1);
      FUN_08804544(param_1,0x2000a);
      FUN_088403f4(DAT_08a27a00);
      *(undefined1 *)(param_1 + 0x71) = 1;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x72) = 7;
      FUN_0889d3d0(param_1,0);
    }
    break;
  case 10:
    uVar3 = FUN_088078bc(param_1);
    if ((uVar3 & 2) != 0) {
      FUN_08804544(param_1,0x300ab);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x72) = 3;
      FUN_0889d3d0(param_1,0);
    }
  }
  return;
}

