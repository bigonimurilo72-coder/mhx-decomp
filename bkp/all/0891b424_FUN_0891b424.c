// FUN_0891b424 @ 0891b424 (size 532)

undefined4 FUN_0891b424(byte *param_1,int *param_2,ushort param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = *(byte *)(*param_2 + 2);
  *param_1 = (byte)((int)((uint)*param_1 * (int)*(char *)(param_2[1] + 8)) / 0x7f);
  *param_1 = (byte)((int)((uint)*param_1 * (int)*(char *)(param_2[2] + 6)) / 0x7f);
  iVar2 = (*(char *)(*param_2 + 3) + -0x40) * 0x10000 >> 0x10;
  if (iVar2 < -0x40) {
    iVar2 = -0x40;
LAB_0891b4bc:
    iVar3 = param_2[1];
  }
  else {
    if (0x3f < iVar2) {
      iVar2 = 0x3f;
      goto LAB_0891b4bc;
    }
    iVar3 = param_2[1];
  }
  iVar2 = (iVar2 + *(char *)(iVar3 + 9) + -0x40) * 0x10000 >> 0x10;
  if (iVar2 < -0x40) {
    iVar2 = -0x40;
  }
  else {
    if (iVar2 < 0x40) {
      iVar3 = param_2[2];
      goto LAB_0891b4f8;
    }
    iVar2 = 0x3f;
  }
  iVar3 = param_2[2];
LAB_0891b4f8:
  iVar2 = (iVar2 + *(char *)(iVar3 + 7) + -0x40) * 0x10000;
  iVar3 = iVar2 >> 0x10;
  if (iVar3 < -0x40) {
    cVar1 = -0x40;
  }
  else {
    cVar1 = (char)((uint)iVar2 >> 0x10);
    if (0x3f < iVar3) {
      cVar1 = '?';
    }
  }
  param_1[1] = cVar1 + 0x40;
  *(short *)(param_1 + 2) = *(char *)(*param_2 + 4) * 100 + (short)*(char *)(*param_2 + 5);
  *(short *)(param_1 + 2) =
       *(char *)(param_2[1] + 10) * 100 + (short)*(char *)(param_2[1] + 0xb) +
       *(short *)(param_1 + 2);
  *(short *)(param_1 + 2) =
       *(char *)(param_2[2] + 8) * 100 + (short)*(char *)(param_2[2] + 9) + *(short *)(param_1 + 2);
  *(ushort *)(param_1 + 2) =
       *(short *)(param_1 + 2) + ((param_3 & 0xff) - (ushort)*(byte *)(param_2[2] + 5)) * 100;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2[1] + 4);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2[1] + 6);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)param_2[2];
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2[2] + 2);
  *(int *)(param_1 + 0x10) = param_4 + *(int *)param_2[3];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2[3] + 0xc);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2[3] + 4);
  return 0;
}

