// FUN_0893bd34 @ 0893bd34 (size 456)

void FUN_0893bd34(int param_1)

{
  char cVar1;
  uint uVar2;
  float fVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x84) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    cVar1 = *(char *)(param_1 + 0x6a);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x6a);
  }
  if (cVar1 != '\0') {
    uVar2 = *(uint *)(param_1 + 0x80);
    if ((uVar2 & 1) != 0) {
      local_20 = 0x3f800000;
      local_1c = 0x3f800000;
      local_18 = 0x3f800000;
      FUN_08963ef0(*(undefined4 *)(param_1 + 0xc4),&local_20);
      FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),0,0x8000000);
      FUN_0880b43c(param_1,param_1 + 0x324,0,0,4,4);
      *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x92) = 2;
      if (DAT_08a27852 != '\0') {
        *(undefined2 *)(*(int *)(param_1 + 0x74) + 0x92) = 4;
      }
      *(undefined4 *)(param_1 + 0x44) = 0xc0000000;
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xfffffffe;
      *(undefined1 *)(param_1 + 0x25) = 3;
      FUN_08804544(param_1,0x1001d);
      local_10 = *(undefined4 *)(param_1 + 0x30);
      local_14 = *(float *)(param_1 + 0x2c) + 5.0;
      local_c = *(undefined4 *)(param_1 + 0x34);
      FUN_0894dd34(0xa0,&local_14,0xc000);
      return;
    }
    if ((uVar2 & 2) != 0) {
      *(uint *)(param_1 + 0x80) = uVar2 & 0xfffffffd;
      *(undefined4 *)(param_1 + 0x48) = 0xbf800000;
      *(undefined1 *)(param_1 + 0x25) = 2;
      return;
    }
    if ((uVar2 & 4) != 0) {
      *(uint *)(param_1 + 0x80) = uVar2 & 0xfffffffb;
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x30);
      *(undefined1 *)(param_1 + 0x25) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3f000000;
      *(float *)(param_1 + 0x78) = fVar3 + 25.0;
    }
  }
  return;
}

