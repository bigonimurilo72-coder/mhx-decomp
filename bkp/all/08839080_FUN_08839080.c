// FUN_08839080 @ 08839080 (size 852)

void FUN_08839080(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  
  if ((*(char *)(param_1 + 0x403) == '\0') && (*(char *)(param_1 + 0x3d4) == '\0')) {
    return;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x328);
  if ((*(char *)(param_1 + 0x396) != '\0') && (*(char *)(param_1 + 0x359) == '\0')) {
    if ((uVar3 == 0) && ((*(uint *)(param_1 + 0x36c) & 0x8000) != 0)) {
      uVar4 = *(ushort *)(param_1 + 0x14e);
    }
    else {
      if ((*(uint *)(param_1 + 0x36c) & 0x1000) == 0) goto LAB_08839104;
      uVar4 = *(ushort *)(param_1 + 0x14e);
    }
    if (((uVar4 & 2) != 0) && ((*(ushort *)(param_1 + 0x14c) & 4) == 0)) {
      *(undefined1 *)(param_1 + 0x25) = 0x19;
      *(undefined1 *)(param_1 + 0x26) = 0;
      return;
    }
  }
LAB_08839104:
  iVar5 = uVar3 * 4;
  if (*(byte *)(param_1 + uVar3 + 0x350) < (&DAT_089af0e8)[uVar3]) {
    fVar6 = *(float *)(param_1 + iVar5 + 0x32c);
    if (*(float *)(&DAT_089af0f4 + iVar5) <= fVar6) {
      if ((*(uint *)(param_1 + 0x36c) & 0x8000) == 0) {
        if ((*(uint *)(param_1 + 0x370) & 0x8000) == 0) {
          if (uVar3 != 4) {
            cVar2 = *(char *)(param_1 + 0x3d1);
            goto LAB_0883934c;
          }
          if ((*(uint *)(param_1 + 0x368) & 0x8000) == 0) {
            *(undefined4 *)(param_1 + 0x3cc) = 0;
            *(undefined1 *)(param_1 + 0x3d0) = 0x12;
          }
          else {
            if (2 < *(byte *)(param_1 + 0x3d5)) {
              cVar2 = *(char *)(param_1 + 0x3d1);
              goto LAB_0883934c;
            }
            fVar6 = *(float *)(param_1 + 0x3cc) + DAT_089ef680;
            *(float *)(param_1 + 0x3cc) = fVar6;
            if (fVar6 < 2.1474836e+09) {
              bVar1 = (int)fVar6 == 0;
            }
            else {
              bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
            }
            if (!bVar1) {
              FUN_08838474(param_1,0);
              *(undefined4 *)(param_1 + 0x3cc) = 0;
            }
            *(char *)(param_1 + 0x3d0) = *(char *)(param_1 + 0x3d0) + '\x01';
            if (0x11 < *(byte *)(param_1 + 0x3d0)) {
              FUN_08804544(param_1,0x20045);
              *(undefined1 *)(param_1 + 0x3d0) = 0;
            }
          }
        }
        else {
          if (fVar6 < *(float *)(&DAT_089af118 + iVar5)) {
            cVar2 = *(char *)(param_1 + 0x3d1);
            goto LAB_0883934c;
          }
          cVar2 = *(char *)(param_1 + 0x3d5);
          if (cVar2 != '\0') {
            if (uVar3 != 0) {
              if (cVar2 == '\x03') {
                FUN_08838474(param_1,1);
                cVar2 = *(char *)(param_1 + 0x3d1);
              }
              else {
                FUN_08838474(param_1,0);
                cVar2 = *(char *)(param_1 + 0x3d1);
              }
              goto LAB_0883934c;
            }
            *(char *)(param_1 + 0x3d2) = cVar2;
            if ((*(char *)(param_1 + 0x3d2) == '\x03') && ((*(byte *)(param_1 + 0x361) & 0x20) != 0)
               ) {
              *(undefined1 *)(param_1 + 0x3d2) = 0x4d;
            }
            if (cVar2 == '\x01') {
              *(undefined1 *)(param_1 + 0x3d1) = 1;
            }
            else {
              *(undefined1 *)(param_1 + 0x3d1) = 2;
            }
            *(undefined1 *)(param_1 + 0x3d3) = 0;
          }
        }
      }
      else {
        if (uVar3 != 0) {
          FUN_08838474(param_1,0);
          cVar2 = *(char *)(param_1 + 0x3d1);
          goto LAB_0883934c;
        }
        *(undefined1 *)(param_1 + 0x3d2) = 0;
        *(undefined1 *)(param_1 + 0x3d3) = 0;
        *(undefined1 *)(param_1 + 0x3d1) = 1;
      }
      cVar2 = *(char *)(param_1 + 0x3d1);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x3d1);
    }
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3d1);
  }
LAB_0883934c:
  if (cVar2 == '\0') {
    if ((*(uint *)(param_1 + 0x36c) & 0x1000) == 0) {
      cVar2 = *(char *)(param_1 + 0x3d1);
    }
    else if (*(byte *)(param_1 + 0x350) < DAT_089af0e8) {
      *(undefined1 *)(param_1 + 0x3d2) = 0;
      *(undefined1 *)(param_1 + 0x3d3) = 0;
      *(undefined1 *)(param_1 + 0x3d1) = 1;
      cVar2 = *(char *)(param_1 + 0x3d1);
    }
    else {
      cVar2 = *(char *)(param_1 + 0x3d1);
    }
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3d1);
  }
  if ((cVar2 != '\0') && (*(char *)(param_1 + 0x3d4) == '\x02')) {
    if ((*(uint *)(param_1 + 0x368) & 0x20) != 0) {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
    }
    if ((*(uint *)(param_1 + 0x368) & 0x80) != 0) {
      *(undefined2 *)(param_1 + 0x66) = 0xc000;
    }
  }
  return;
}

