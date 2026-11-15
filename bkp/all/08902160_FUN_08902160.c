// FUN_08902160 @ 08902160 (size 1320)

void FUN_08902160(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar3 = FUN_088078bc();
  switch(*(undefined1 *)(param_1 + 0x26)) {
  case 0:
    FUN_0880da90(0x41500000,0x41500000,0,0,0,0,0,param_1,param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x70) = 0;
    FUN_0880701c(param_1,0x1c,1,0);
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_08804544(param_1,0x300b7);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_08804544(param_1,0x300b6);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
    break;
  case 1:
    if ((uVar3 & 0x10) != 0) {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        *(undefined4 *)(param_1 + 0x44) = 0x40a00000;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = 0xc0a00000;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x40400000;
      FUN_08804544(param_1,0x300b9);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    uVar6 = *(ushort *)(param_1 + 0x14e);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if ((uVar6 & 4) != 0) {
      FUN_0880701c(param_1,0x25,1,0);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      uVar6 = *(ushort *)(param_1 + 0x14e);
    }
    if ((uVar6 & 2) != 0) {
      FUN_0880701c(param_1,0x1e,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300b8);
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
    break;
  case 3:
    if ((uVar3 & 0x100) == 0) {
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    else {
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xf);
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x13);
        uVar2 = *(undefined2 *)(param_1 + 0x66);
        local_20 = *(undefined4 *)(iVar4 + 0x30);
        local_1c = *(undefined4 *)(iVar4 + 0x34);
        local_18 = *(undefined4 *)(iVar4 + 0x38);
      }
      else {
        iVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0xc);
        iVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
        uVar2 = *(undefined2 *)(param_1 + 0x66);
        local_20 = *(undefined4 *)(iVar4 + 0x30);
        local_1c = *(undefined4 *)(iVar4 + 0x34);
        local_18 = *(undefined4 *)(iVar4 + 0x38);
      }
      FUN_0894dd34(0x24,&local_20,uVar2);
      local_20 = *(undefined4 *)(iVar5 + 0x30);
      local_1c = *(undefined4 *)(iVar5 + 0x34);
      local_18 = *(undefined4 *)(iVar5 + 0x38);
      FUN_0894dd34(0x24,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300b8);
      cVar1 = *(char *)(param_1 + 0xdb);
    }
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      FUN_0880701c(param_1,0x1d,0,0);
      *(ushort *)(param_1 + 0x66) = *(ushort *)(param_1 + 0x66) ^ 0x8000;
      *(float *)(param_1 + 0x44) = -*(float *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
      FUN_08804544(param_1,0x300b9);
      if (*(uint *)(param_1 + 0x70) < 3) {
        if (*(float *)(DAT_08a27a00 + 0x30) < *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x48) = 0;
          *(undefined1 *)(param_1 + 0x26) = 4;
        }
        else {
          *(undefined4 *)(param_1 + 0x48) = 0x40400000;
          *(undefined1 *)(param_1 + 0x26) = 2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    break;
  case 4:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if (*(float *)(param_1 + 0x48) < 0.0) {
      FUN_0880701c(param_1,0x1e,1,0x10);
    }
    uVar6 = *(ushort *)(param_1 + 0x14e);
    if ((uVar6 & 4) != 0) {
      FUN_0880701c(param_1,0x17,0,0);
      fVar7 = *(float *)(param_1 + 0x44);
      uVar6 = *(ushort *)(param_1 + 0x14e);
      fVar8 = fVar7;
      if (fVar7 < 0.0) {
        fVar8 = -fVar7;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 5;
      *(float *)(param_1 + 0x44) = -(fVar7 / fVar8);
    }
    if ((uVar6 & 2) != 0) {
      FUN_0880701c(param_1,0x1f,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300b8);
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
    break;
  case 5:
    FUN_08804000(param_1);
    FUN_088040d8(param_1);
    FUN_0880e1d0(param_1);
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x1f,1,0);
      FUN_0894dd34(0x22,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
      FUN_08804544(param_1,0x300b8);
      *(undefined1 *)(param_1 + 0x26) = 6;
    }
    break;
  case 6:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}

