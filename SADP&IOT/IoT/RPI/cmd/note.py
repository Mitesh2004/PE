## **Q.2 Start Raspberry Pi and execute various Linux commands in command terminal window.**

**Aim:** To start Raspberry Pi and execute various Linux commands using the terminal window.

**Requirements:**

- Raspberry Pi
- SD Card with Raspberry Pi OS
- Monitor, Keyboard and Mouse
- Power Supply

### **Procedure**

1. Insert the SD card containing Raspberry Pi OS into Raspberry Pi.
2. Connect the monitor, keyboard and mouse.
3. Connect the power supply and start Raspberry Pi.
4. Open the Terminal window.
5. Execute the following Linux commands and observe their output.

### **Linux Commands with Examples**

| Sr. No. | Command | Description                                      | Example                     |
| ------- | ------- | ------------------------------------------------ | --------------------------- |
| 1       | `ls`    | Lists files and directories.                     | `ls`                        |
| 2       | `cd`    | Changes directory.                               | `cd Desktop`                |
| 3       | `touch` | Creates an empty file.                           | `touch file.txt`            |
| 4       | `mv`    | Moves or renames files.                          | `mv file.txt new.txt`       |
| 5       | `rm`    | Removes a file.                                  | `rm file.txt`               |
| 6       | `man`   | Displays command manual.                         | `man ls`                    |
| 7       | `mkdir` | Creates a directory.                             | `mkdir Demo`                |
| 8       | `rmdir` | Removes an empty directory.                      | `rmdir Demo`                |
| 9       | `tar`   | Creates or extracts archive files.               | `tar -cvf demo.tar Demo/`   |
| 10      | `gzip`  | Compresses files.                                | `gzip file.txt`             |
| 11      | `cat`   | Displays file contents.                          | `cat file.txt`              |
| 12      | `more`  | Displays file contents page by page.             | `more file.txt`             |
| 13      | `less`  | Views file contents with scrolling.              | `less file.txt`             |
| 14      | `ps`    | Displays running processes.                      | `ps`                        |
| 15      | `sudo`  | Executes commands with administrator privileges. | `sudo apt update`           |
| 16      | `cron`  | Schedules commands or tasks.                     | `crontab -e`                |
| 17      | `chown` | Changes file ownership.                          | `sudo chown pi file.txt`    |
| 18      | `chgrp` | Changes group ownership.                         | `sudo chgrp users file.txt` |
| 19      | `ping`  | Checks network connectivity.                     | `ping google.com`           |

### **Practical Execution Commands**

Execute these commands one by one in the Raspberry Pi terminal:

```
# Display files
ls

# Change directory
cd Desktop

# Create a file
touch file.txt

# Rename a file
mv file.txt newfile.txt

# Display manual
man ls

# Create directory
mkdir Demo

# Create a file inside directory
touch Demo/test.txt

# Display file content
cat Demo/test.txt

# Create archive
tar -cvf demo.tar Demo/

# Compress file
gzip demo.tar

# Display running processes
ps

# Update system
sudo apt update

# Edit scheduled tasks
crontab -e

# Check internet connectivity
ping -c 4 google.com

# Remove file and directory
rm newfile.txt
rm Demo/test.txt
rmdir Demo
```

**Note:** Use `Ctrl + C` to stop the ping command. Use `q` to exit `man` and `less`.

### **Result**

Successfully started Raspberry Pi and executed various Linux commands in the terminal window, such as `ls`, `cd`, `touch`, `mv`, `rm`, `mkdir`, `tar`, `gzip`, `cat`, `ps`, `sudo`, `cron`, `chown`, `chgrp` and `ping`.
