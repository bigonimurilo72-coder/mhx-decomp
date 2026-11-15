// FUN_0889e194 @ 0889e194 (size 500)

void FUN_0889e194(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    DAT_08a27858 = DAT_08a27858 | 8;
    iVar3 = FUN_08840850(DAT_08a27a00);
    if (iVar3 != 0) {
      FUN_08840248();
    }
    FUN_0883fe58(DAT_08a27a00,*(undefined2 *)(DAT_08a27a00 + 0x66));
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,0x29,1,0x10);
    uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
    iVar3 = FUN_08951e9c(param_1,0x12,uVar1,0);
    *(int *)(param_1 + 0xa0) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(iVar3 + 8);
    }
    FUN_08916a9c(&DAT_089f22e0,0x11,0x10,0xffffffff);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x300aa);
    }
    if ((uVar2 & 2) != 0) {
      FUN_08804544(param_1,0x300b3);
    }
    if ((uVar2 & 4) != 0) {
      FUN_08804544(param_1,0x1006f);
    }
    if (*(char *)(param_1 + 0xdb) != '\0') {
      iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
      local_20 = *(undefined4 *)(iVar3 + 0x30);
      local_1c = *(undefined4 *)(iVar3 + 0x34);
      local_18 = *(undefined4 *)(iVar3 + 0x38);
      FUN_0894d068(0x13,&local_20,*(undefined2 *)(param_1 + 0x66));
      FUN_0895a0cc(param_1,*(undefined4 *)(param_1 + 0xa0));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  FUN_08807100(param_1);
  iVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),7);
  *(float *)(param_1 + 0x16c) = *(float *)(iVar3 + 0x30) - *(float *)(param_1 + 0x2c);
  FUN_0880e1d0(param_1);
  return;
}

