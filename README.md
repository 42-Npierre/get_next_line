*This project has been created as part of the 42 curriculum by npierre.*

# Description

## Get_Next_Line

> the Get_next_line project (GNL) is a project with a simple goal. Return every lines from a file desciptor (or multiple files desriptor) one by one.
>
>> This project introduce the concept of static variables (variables that keep there value fort the next appeal of the function during the program's execution).
>>
>> An important aspect of this program is the BUFFER_SIZE, which decide the reading speed of the file descriptor, and then, the returning speed.

# Instructions

> Execution
>
> Execute the followed command to use the program :
>>
>> For the mandatory part `cc -D BUFFER_SIZE=n -Wall -Werror -Wextra main.c get_next_line.c get_next_line_utils.c`
>>
>> For the bonus part `cc -D BUFFER_SIZE=n -Wall -Werror -Wextra main.c get_next_line_bonus.c get_next_line_utils_bonus.c`

# Resources

To create this program, lot of test has been made with the program himself, documentation about read and static variables also have been key ressources for this project.

For this project, Ai was used to understand and correction a mistake with an extremely particular case (buffer_size = to the line).

# Architecture

## core function

| Function | Utilities |
| -------- | --------- |
| create_stash | An essential function which will read the file descriptor, and put every charactere of the line in the stat variable |
| stat_verif | essential function, use to verifie some problem with stat arguments, and define stat in `create stash` |
| get_next_line | The core of the program, all the connections are here, this function define the line to return, and the relicat (which while be implement in the stat variable) |

## utils function

| Function | Utilities |
| -------- | --------- |
| ft_strlen | Function that give the length of a string |
| ft_calloc | function that allocate memory for a string and fill it with '\0' |
| ft_strchr_nl | Function that detect if a new line is met |
| ft_substr | Function that only return a defined part of a full string, with a start and an end |
| ft_strjoin | Function that join a string with another and return the combined string |

# bonus part

Exactly the same has the mandatory part, but, deal with multiple files desciptor, reading from fd 1, then fd 2, then fd 3, then again from fd 1, then fd 2...
