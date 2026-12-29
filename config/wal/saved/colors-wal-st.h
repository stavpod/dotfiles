const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#0c0906", /* black   */
  [1] = "#917260", /* red     */
  [2] = "#798376", /* green   */
  [3] = "#A18B74", /* yellow  */
  [4] = "#D2AC61", /* blue    */
  [5] = "#AAA38F", /* magenta */
  [6] = "#D8AE99", /* cyan    */
  [7] = "#e3ddce", /* white   */

  /* 8 bright colors */
  [8]  = "#9e9a90",  /* black   */
  [9]  = "#917260",  /* red     */
  [10] = "#798376", /* green   */
  [11] = "#A18B74", /* yellow  */
  [12] = "#D2AC61", /* blue    */
  [13] = "#AAA38F", /* magenta */
  [14] = "#D8AE99", /* cyan    */
  [15] = "#e3ddce", /* white   */

  /* special colors */
  [256] = "#0c0906", /* background */
  [257] = "#e3ddce", /* foreground */
  [258] = "#e3ddce",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
