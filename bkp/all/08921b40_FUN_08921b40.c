// FUN_08921b40 @ 08921b40 (size 296)

undefined4
FUN_08921b40(undefined1 *param_1,short param_2,undefined4 param_3,uint param_4,ushort param_5,
            undefined2 param_6)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 8) & 5) != 5) {
    if ((param_5 & 0xff) < 2) {
      *(ushort *)(param_1 + 0x12) = param_5 & 0xff;
    }
    else {
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
    *(uint *)(param_1 + 8) = param_4 | 5;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    *(undefined2 *)(param_1 + 0x10) = param_6;
    *(short *)(param_1 + 0x14) = param_2;
    *(short *)(param_1 + 0x16) = param_2;
    if (param_2 == 0) {
      *(undefined2 *)(param_1 + 0x16) = 1;
    }
    if ((param_4 & 0x40000) != 0) {
      DAT_08a2b3d7 = 1;
    }
    iVar1 = FUN_08922794(&DAT_08a324a8,6);
    if (iVar1 == 0) {
      FUN_0892263c(&DAT_08a324a8,"Fade_out",6,0,FUN_08921a18);
    }
    else {
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    return 1;
  }
  return 0;
}

