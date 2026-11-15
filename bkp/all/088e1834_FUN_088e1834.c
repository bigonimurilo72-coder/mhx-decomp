// FUN_088e1834 @ 088e1834 (size 364)

void FUN_088e1834(int param_1)

{
  byte bVar1;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      local_1c = *(undefined4 *)(param_1 + 0x30);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        local_20 = *(float *)(param_1 + 0x2c) + -5.0;
      }
      else {
        local_20 = *(float *)(param_1 + 0x2c) + 5.0;
      }
      FUN_0880e200(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),&local_20);
      if ((*(ushort *)(param_1 + 0x14e) & 4) == 0) {
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 0;
        *(undefined1 *)(param_1 + 0x27) = 5;
      }
    }
    else {
      FUN_088dfce4(param_1,1);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088dfce4(param_1,2);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      FUN_08804544(param_1,0x10025);
      FUN_08804544(param_1,0x30075);
    }
  }
  else if ((bVar1 < 4) && (*(int *)(*(int *)(param_1 + 0x70) + 0x98) != 0)) {
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 2;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}

