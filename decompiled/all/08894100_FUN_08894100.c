// FUN_08894100 @ 08894100 (size 604)

/* WARNING: Removing unreachable block (ram,0x08894128) */

void FUN_08894100(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_088078bc();
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      DAT_08a27858 = DAT_08a27858 | 8;
      FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
      if (0.0 < *(float *)(param_1 + 0x48)) {
        FUN_0880701c(param_1,0x1b,1,0);
        *(float *)(param_1 + 0x48) = -*(float *)(param_1 + 0x48);
      }
      FUN_088040d8(param_1);
      FUN_0880e1d0(param_1);
      if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        goto LAB_08894344;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x6b) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x25) = 0;
      FUN_0880701c(param_1,0x2a,1,0);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      if ((uVar2 & 0x100) == 0) {
        *(undefined1 *)(param_1 + 0x31d) = 0;
        goto LAB_08894344;
      }
      uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
      uVar3 = FUN_08951e9c(param_1,0xc6,uVar3,0);
      *(undefined4 *)(param_1 + 0xa0) = uVar3;
      FUN_08804544(param_1,0x1006f);
      FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_089ef680;
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x2b,1,0);
      FUN_08804544(param_1,0x3003d);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else {
    if (3 < bVar1) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      goto LAB_08894344;
    }
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x1003b);
    }
    if (*(int *)(param_1 + 0xa0) == 0) {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      goto LAB_08894344;
    }
    if (*(char *)(*(int *)(param_1 + 0xa0) + 0x24) != '\x02') {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      goto LAB_08894344;
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0);
    uVar3 = FUN_08951e9c(param_1,0xc9,uVar3,0);
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    FUN_08804544(param_1,0x10020);
    FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0x88));
  }
  *(undefined1 *)(param_1 + 0x31d) = 0;
LAB_08894344:
  FUN_08807100(param_1);
  return;
}

