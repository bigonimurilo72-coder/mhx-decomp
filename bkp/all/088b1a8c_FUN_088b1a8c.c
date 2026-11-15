// FUN_088b1a8c @ 088b1a8c (size 324)

/* WARNING: Removing unreachable block (ram,0x088b1aac) */

void FUN_088b1a8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  if (*(byte *)(param_1 + 0x25) == 0) {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      FUN_08926514(0x40400000,(int)*(float *)(param_1 + 0x70) & 0xffff,param_1 + 0x44);
    }
    else {
      FUN_08926514(0x40400000,(int)-*(float *)(param_1 + 0x70) & 0xffff,param_1 + 0x44);
    }
    FUN_0894cf58(0xe8,param_1 + 0x2c);
    FUN_08804544(param_1,0x10016);
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  }
  else {
    if (1 < *(byte *)(param_1 + 0x25)) {
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088b1b6c;
    }
    FUN_08804000(param_1);
    FUN_08804020(param_1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
LAB_088b1b6c:
  *(undefined4 *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  if (*(char *)(param_1 + 799) != '\0') {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  iVar1 = FUN_088041e8(0x41200000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}

