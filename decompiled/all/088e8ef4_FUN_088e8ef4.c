// FUN_088e8ef4 @ 088e8ef4 (size 360)

void FUN_088e8ef4(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  bVar1 = *(byte *)(param_1 + 0x27);
  if (bVar1 == 0) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0x1b,0,0);
      *(undefined1 *)(param_1 + 0x27) = 1;
    }
  }
  else if (bVar1 < 2) {
    if ((*(ushort *)(param_1 + 0x14e) & 2) != 0) {
      FUN_0880701c(param_1,0x1c,1,0);
      *(undefined1 *)(param_1 + 0x27) = 2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) - 13.0;
      FUN_0894dd34(0x11,&local_20,0);
      FUN_0880462c(param_1,0x1004f,(undefined4 *)(param_1 + 0x2c));
    }
  }
  else if ((bVar1 < 3) && (*(char *)(param_1 + 0xdb) != '\0')) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if ((uVar2 & 0xf) < 0xe) {
      FUN_088e6b7c(param_1);
    }
    else {
      FUN_088e9064(param_1);
    }
  }
  return;
}

